/*
 * XREFs of ?SHWNetGetConnection@@YGKPBGPAGPAK@Z @ 0x69AA1650
 * Callers:
 *     ?FindExistingDrv@@YGHPBGPAGK@Z @ 0x69AA154B (-FindExistingDrv@@YGHPBGPAGK@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge SHWNetGetConnection@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        LPDWORD lpnLength,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  const WCHAR *v5; // esi
  WCHAR v7; // ax
  _WORD v9[4]; // [esp+Ch] [ebp-Ch] BYREF

  v5 = a2;
  if ( a2 && lstrlenW(a2) > 2 )
  {
    v7 = *v5;
    v5 = v9;
    v9[0] = v7;
    v9[1] = 58;
    v9[2] = 0;
  }
  return WNetGetConnectionW(v5, a1, lpnLength);
}
