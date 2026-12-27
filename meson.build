project('7_zip_26_06', 'c', version : '26.06', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('7_zip_26_06', 'bin/main.c', 'src/input.c', 'src/events.c', dependencies : deps, install : true)
