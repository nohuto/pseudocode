/*
 * XREFs of ?BringToFocus@DesktopSingleViewShellExperiencePersonality@@UAEJXZ @ 0x1025F8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::BringToFocus(
        DesktopSingleViewShellExperiencePersonality *this)
{
  HWND v1; // eax

  v1 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*(_DWORD ***)(*((_DWORD *)this + 1) + 12));
  SetFocus(v1);
  return 0;
}
