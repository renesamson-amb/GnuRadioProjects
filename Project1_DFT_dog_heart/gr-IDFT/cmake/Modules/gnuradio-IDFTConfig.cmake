find_package(PkgConfig)

PKG_CHECK_MODULES(PC_GR_IDFT gnuradio-IDFT)

FIND_PATH(
    GR_IDFT_INCLUDE_DIRS
    NAMES gnuradio/IDFT/api.h
    HINTS $ENV{IDFT_DIR}/include
        ${PC_IDFT_INCLUDEDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/include
          /usr/local/include
          /usr/include
)

FIND_LIBRARY(
    GR_IDFT_LIBRARIES
    NAMES gnuradio-IDFT
    HINTS $ENV{IDFT_DIR}/lib
        ${PC_IDFT_LIBDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/lib
          ${CMAKE_INSTALL_PREFIX}/lib64
          /usr/local/lib
          /usr/local/lib64
          /usr/lib
          /usr/lib64
          )

include("${CMAKE_CURRENT_LIST_DIR}/gnuradio-IDFTTarget.cmake")

INCLUDE(FindPackageHandleStandardArgs)
FIND_PACKAGE_HANDLE_STANDARD_ARGS(GR_IDFT DEFAULT_MSG GR_IDFT_LIBRARIES GR_IDFT_INCLUDE_DIRS)
MARK_AS_ADVANCED(GR_IDFT_LIBRARIES GR_IDFT_INCLUDE_DIRS)
