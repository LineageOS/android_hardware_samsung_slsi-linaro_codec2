/*
 *
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 *
 */

#include <linux/videodev2_exynos_media.h>

namespace ExynosUtils {

unsigned int GetKernelNV12NSize(unsigned int width, unsigned int height) {
  return NV12N_Y_SIZE(width, height) + NV12N_CBCR_SIZE(width, height);
}

} // namespace ExynosUtils
