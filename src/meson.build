markdeck_inc = include_directories('.')

markdeck_src = files(
  'main.c',
  'main_scene.c',
)

markdeck_c_args = []
markdeck_link_args = []
markdeck_deps = [starlight_dep]

if host_machine.system() == 'emscripten'
  web_c_args = ['-pthread', '-DASSETS_DIR="assets/"']
  web_link_args = [
    '-sTOTAL_MEMORY=262144000',
    '-sALLOW_MEMORY_GROWTH=1',
    '--embed-file=' + assets_dir +  '@/assets/',
    '--shell-file=' + assets_dir + '/index.html',
  ]

  markdeck_exe = executable('markdeck', markdeck_src, include_directories: markdeck_inc, c_args: markdeck_c_args + web_c_args, link_args: markdeck_link_args + web_link_args, dependencies: markdeck_deps, name_suffix: 'html')

else
  desktop_c_args = ['-DASSETS_DIR="assets/"']
  desktop_link_args = []

  markdeck_exe = executable('markdeck', markdeck_src, include_directories: markdeck_inc, c_args: markdeck_c_args + desktop_c_args, link_args: markdeck_link_args + desktop_link_args, dependencies: markdeck_deps)
endif
