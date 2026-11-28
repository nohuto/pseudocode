/*
 * XREFs of ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 *     ??0CExpansionExperienceManager@@QAE@XZ @ 0x100F50AC (--0CExpansionExperienceManager@@QAE@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QAE@XZ @ 0x10103E25 (--0CSoftLandingExperienceManager@@QAE@XZ.c)
 *     ??0CHostExperienceManager@@QAE@XZ @ 0x10104026 (--0CHostExperienceManager@@QAE@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ??0CTestExperienceManager@@QAE@XZ @ 0x10241D4A (--0CTestExperienceManager@@QAE@XZ.c)
 *     ??0CMiracastBannerExperienceManager@@QAE@XZ @ 0x10243C4C (--0CMiracastBannerExperienceManager@@QAE@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QAE@XZ @ 0x102464B3 (--0CDevicePickerExperienceManager@@QAE@XZ.c)
 *     ??0CSharePickerExperienceManager@@QAE@XZ @ 0x1024BDEC (--0CSharePickerExperienceManager@@QAE@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z @ 0x10257C11 (--0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z.c)
 * Callees:
 *     <none>
 */

float *__thiscall CSingleViewShellExperience::CSingleViewShellExperience(float *this, int a2, int a3)
{
  float *result; // eax

  *this = 0.0;
  this[1] = 0.0;
  this[2] = 0.0;
  this[3] = 0.0;
  this[4] = 0.0;
  this[6] = 0.0;
  this[7] = 0.0;
  this[5] = 0.0;
  *((_DWORD *)this + 16) = a2;
  *((_WORD *)this + 16) = 0;
  this[9] = 0.0;
  this[10] = 0.0;
  this[11] = 0.0;
  this[12] = 0.0;
  this[13] = 0.0;
  *((_DWORD *)this + 14) = 1;
  this[15] = 0.0;
  this[17] = 0.0;
  this[18] = 0.0;
  this[20] = 0.0;
  this[21] = 0.0;
  this[22] = 0.0;
  this[23] = 0.0;
  *((_DWORD *)this + 24) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 25) = a3;
  result = this;
  this[26] = 0.0;
  *((_WORD *)this + 54) = 0;
  this[28] = 0.0;
  this[29] = 0.0;
  this[31] = 0.0;
  this[30] = 0.0;
  this[32] = 0.0;
  this[33] = 0.0;
  this[34] = 0.0;
  this[36] = 0.0;
  this[37] = 0.0;
  *((_BYTE *)this + 152) = 0;
  return result;
}
