#include "ADM_default.h"
#include "ADM_audioCodecEnum.h"
#include "ADM_coreAudio.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    printf("Starting audio codec string unit tests...\n");

    struct {
        uint32_t codec;
        const char *expected;
    } test_cases[] = {
        { WAV_DTS, "DTS" },
        { WAV_PCM, "PCM" },
        { WAV_MP2, "MP2" },
        { WAV_MP3, "MP3" },
        { WAV_WMAPRO, "WMAPRO" },
        { WAV_WMALOSSLESS, "WMA Lossless" },
        { WAV_WMA, "WMA" },
        { WAV_LPCM, "LPCM" },
        { WAV_AC3, "AC3" },
        { WAV_OPUS, "OPUS" },
        { WAV_FLAC, "FLAC" },
        { WAV_EAC3, "E-AC3" },
        { WAV_PCM_FLOAT, "Float PCM" },
        { WAV_OGG_VORBIS, "Ogg Vorbis" },
        { WAV_MP4, "MP4" },
        { WAV_AAC, "AAC" },
        { WAV_AAC_HE, "AAC" },
        { WAV_QDM2, "QDM2" },
        { WAV_AMRNB, "AMR-NB" },
        { WAV_MSADPCM, "MSADPCM" },
        { WAV_ALAW, "A-law" },
        { WAV_ULAW, "ULAW" },
        { WAV_IMAADPCM, "IMA ADPCM" },
        { WAV_8BITS_UNSIGNED, "8-bit PCM" },
        { WAV_TRUEHD, "TrueHD" },
        { 0x12345678, "Unknown codec" } // Test unknown codec
    };

    int num_test_cases = sizeof(test_cases) / sizeof(test_cases[0]);
    int failed = 0;

    for (int i = 0; i < num_test_cases; ++i) {
        const char *result = getStrFromAudioCodec(test_cases[i].codec);
        if (strcmp(result, test_cases[i].expected) != 0) {
            printf("Test case %d failed: expected %s, got %s\n", i, test_cases[i].expected, result);
            failed++;
        } else {
            printf("Test case %d passed: codec 0x%x -> %s\n", i, test_cases[i].codec, result);
        }
    }

    if (failed == 0) {
        printf("All %d audio codec string unit tests passed!\n", num_test_cases);
        return 0;
    } else {
        printf("%d tests failed!\n", failed);
        return 1;
    }
}
