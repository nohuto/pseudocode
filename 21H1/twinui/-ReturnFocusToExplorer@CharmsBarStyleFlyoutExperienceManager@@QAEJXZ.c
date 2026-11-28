/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x10259AB2
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243090 (-OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259420 (-OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z @ 0x10244692 (-IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __usercall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer@<eax>(
        CharmsBarStyleFlyoutExperienceManager *this@<ecx>,
        ExperienceManagerUtils *a2@<esi>)
{
  HWND ForegroundWindow; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // [esp+0h] [ebp-4h]

  if ( *((_DWORD *)this + 13) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(a2, v6) )
      Windows::Internal::IUnknown_TryToReturnActivation(*((_DWORD ***)this + 94));
  }
  return 0;
}
