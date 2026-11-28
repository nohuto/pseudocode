/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246F60
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __userpurge CDevicePickerExperienceManager::OnViewDestroying@<eax>(
        CDevicePickerExperienceManager *this@<ecx>,
        ExperienceManagerUtils *a2@<esi>,
        struct CSingleViewShellExperience *a3)
{
  HWND ForegroundWindow; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // [esp+0h] [ebp-4h]

  if ( *((_DWORD *)this + 21) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(a2, v7)
      && *((_DWORD *)this + 10)
      && !SetForegroundWindow(*((HWND *)this + 10))
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        16,
        (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        5);
    }
  }
  return 0;
}
