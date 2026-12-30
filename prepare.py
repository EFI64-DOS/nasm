# SPDX-License-Identifier: MIT
from pathlib import Path
import subprocess,shutil,sys
src=Path(__file__).resolve().parent
dest=Path(sys.argv[1]).resolve()
shutil.copytree(src/'upstream',dest,dirs_exist_ok=True,ignore=shutil.ignore_patterns('.git'))
shutil.copyfile(src/'config.h',dest/'config/config.h')
text=(dest/'Makefile.in').read_text()
text=text[text.index('#-- Begin File Lists'):text.index('#-- End Generated File Rules')]
(dest/'port.mk').write_text('''srcdir=.
top_srcdir=.
objdir=.
O=o
A=a
ZLIB=$(ZLIBOBJ)
MKDIR_P=mkdir -p
RUNPERL=perl -I./perllib -I.
'''+text+'''
files:
	@echo $(NASM) $(LIBOBJ_COM) $(LIBOBJ_ASM)
''')
subprocess.run(['make','-f','port.mk','-j4','perlreq'],cwd=dest,check=True)
objs=subprocess.check_output(['make','-s','-f','port.mk','files'],cwd=dest,text=True)
(dest/'sources.cmake').write_text('set(sources\n'+'\n'.join('"${tree}/'+o[:-2]+'.c"' for o in objs.split())+'\n)\n')
