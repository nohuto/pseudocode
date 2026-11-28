/*
 * XREFs of ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18022E8F4
 * Callers:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802051B0 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180208A14 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180214C74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021E1C0 (-OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180222AE4 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180224AF0 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180225080 (-OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperien.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x18022862C (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267C70 (-OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ @ 0x1802686C0 (-RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::SetPosition(CSingleViewShellExperience *this, const struct tagRECT *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, const struct tagRECT *))(**((_QWORD **)this + 10) + 96LL))(
         *((_QWORD *)this + 10),
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
