/*
 * XREFs of ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 *     _lambda_4a334e93d16134cc42140554b7d2ec1d_::operator() @ 0x1013CF67 (_lambda_4a334e93d16134cc42140554b7d2ec1d_--operator().c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UAGJXZ @ 0x10246A80 (-HideFlyout@CDevicePickerExperienceManager@@UAGJXZ.c)
 *     ?Hide@CSoftLandingExperienceManager@@AAEJXZ @ 0x10248F29 (-Hide@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AAEJXZ @ 0x1024C21E (-Destroy@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?OnDismiss@CExpansionExperienceManager@@UAGJXZ @ 0x10257580 (-OnDismiss@CExpansionExperienceManager@@UAGJXZ.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x102582A7 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QAEJXZ @ 0x102588F2 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QAEJXZ.c)
 *     ?OnDismiss@CBaseTrayFlyoutExperienceManager@@UAGJXZ @ 0x10258C10 (-OnDismiss@CBaseTrayFlyoutExperienceManager@@UAGJXZ.c)
 *     ?DestroyView@CInputDialExperienceManager@@UAEJXZ @ 0x1028E930 (-DestroyView@CInputDialExperienceManager@@UAEJXZ.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D847 (-OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ.c)
 */

void *__thiscall CSingleViewShellExperience::DestroyView(CSingleViewShellExperience *this)
{
  void *result; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]

  if ( *((_DWORD *)this + 3) )
  {
    CSingleViewShellExperience::Hide((int)this, (int)this);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, CSingleViewShellExperience *))(**((_DWORD **)this + 16) + 56))(
                   *((_DWORD *)this + 16),
                   this);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v3,
        v5,
        v6,
        v7);
    v4 = (void *)CSingleViewShellExperience::NavigateView(this, 0);
    if ( (int)v4 < 0 || (v4 = (void *)CSingleViewShellExperience::OnViewDestroyedBase(this), (int)v4 < 0) )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v4,
        v5,
        v6,
        v7);
    return v4;
  }
  else
  {
    *((_DWORD *)this + 12) = 0;
    result = 0;
    *((_DWORD *)this + 11) = 2;
  }
  return result;
}
