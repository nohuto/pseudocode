/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UAGHP6GHPAUHWND__@@J@ZJ@Z @ 0x100E4DF0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___ @ 0x100D8210 (CGlobalRudeWindowManager--ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_3e05b711d0f7a4ffc813b3209c0926fb___ @ 0x1011920D (CGlobalRudeWindowManager--ForEachWindow__lambda_3e05b711d0f7a4ffc813b3209c0926fb___.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall RudeWindowWin32Functions::EnumWindows(
        RudeWindowWin32Functions *this,
        BOOL (__cdecl *lpEnumFunc)(HWND, LPARAM),
        int lParam)
{
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = lParam;
  return EnumWindows(lpEnumFunc, _FFFFFFFC);
}
