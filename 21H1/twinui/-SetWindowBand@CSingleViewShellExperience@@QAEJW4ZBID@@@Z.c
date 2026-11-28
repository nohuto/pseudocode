/*
 * XREFs of ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200
 * Callers:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0 (-SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102471E0 (-OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A6F3 (-SetZBand@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CEB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z @ 0x10251D1B (-MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?SetZBand@CInputDialExperienceManager@@AAEJXZ @ 0x10291921 (-SetZBand@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSingleViewShellExperience::SetWindowBand(_DWORD **this, int a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD *, int))(*this[15] + 32))(this[15], a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2,
      v5,
      v6,
      v7);
  return v3;
}
