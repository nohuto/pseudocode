/*
 * XREFs of ?IsViewVisible@DesktopSingleViewShellExperiencePersonality@@UAEJPA_N@Z @ 0x1025F930
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::IsViewVisible(
        DesktopSingleViewShellExperiencePersonality *this,
        bool *a2)
{
  HWND v2; // eax
  int pvAttribute; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  v2 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*(_DWORD ***)(*((_DWORD *)this + 1) + 12));
  if ( v2 )
  {
    pvAttribute = 0;
    if ( DwmGetWindowAttribute(v2, 0xEu, &pvAttribute, 4u) >= 0 )
      *a2 = pvAttribute == 0;
  }
  return 0;
}
