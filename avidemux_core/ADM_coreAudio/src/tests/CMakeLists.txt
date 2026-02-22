
ADD_EXECUTABLE(audioCodec_unittest audioCodec_unittest.cpp)
TARGET_LINK_LIBRARIES(audioCodec_unittest ADM_coreAudio6)
TARGET_INCLUDE_DIRECTORIES(audioCodec_unittest PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
    ${AVIDEMUX_CORE_SOURCE_DIR}/ADM_core/include
    ${CMAKE_BINARY_DIR}/config
)
