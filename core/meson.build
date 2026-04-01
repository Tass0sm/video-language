project('workprint-core', 'c')

guile_dep = dependency('guile-3.0')
gst_dep = dependency('gstreamer-1.0')

shared_library('workprint-core',
  'src/core.c',
  dependencies: [guile_dep, gst_dep],
  install: true
)