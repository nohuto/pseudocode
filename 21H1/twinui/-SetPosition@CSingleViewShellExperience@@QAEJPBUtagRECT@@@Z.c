/*
 * XREFs of ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6
 * Callers:
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10241FD0 (-OnViewPropertiesChanging@CTestExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102429D0 (-OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MAEJPAVCSingleViewShellExperience.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ @ 0x102476E5 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024A1C5 (-PositionView@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 *     ?OnViewCreated@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CE20 (-OnViewCreated@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB (-PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ.c)
 *     ?OnViewPropertiesChanging@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290240 (-OnViewPropertiesChanging@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UAEJXZ @ 0x10290B80 (-RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSingleViewShellExperience::SetPosition(CSingleViewShellExperience *this, const struct tagRECT *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, const struct tagRECT *))(**((_DWORD **)this + 15) + 48))(
                 *((_DWORD *)this + 15),
                 a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      538,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2,
      v5,
      v6,
      v7);
  return v3;
}
