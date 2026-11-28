/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UAGJXZ @ 0x1024C890
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AAEJXZ @ 0x1024C21E (-Destroy@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __userpurge CSharePickerExperienceManager::Hide@<eax>(ExperienceManagerUtils *a1@<esi>, HWND *this)
{
  HWND v2; // esi
  HWND LastActivePopup; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // [esp+0h] [ebp-4h]

  if ( this[61] )
  {
    v2 = ExperienceManagerUtils::WindowFromViewWrapper(a1, v5);
    if ( GetForegroundWindow() == v2 )
    {
      LastActivePopup = GetLastActivePopup(this[11]);
      SetForegroundWindow(LastActivePopup);
    }
  }
  return 0;
}
