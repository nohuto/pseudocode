/*
 * XREFs of ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180056DEC
 * Callers:
 *     Shell_MergeMenus @ 0x180054100 (Shell_MergeMenus.c)
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x180056C70 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1802210B4 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall _SHIsMenuSeparator2(HMENU hmenu, UINT item, int *a3)
{
  int v3; // esi
  int *v4; // r14
  char v8; // [rsp+20h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  v3 = 0;
  mii.cbSize = 80;
  v4 = (int *)&v8;
  if ( a3 )
    v4 = a3;
  *v4 = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0LL;
  if ( mii.wID )
  {
    if ( LOWORD(mii.wID) != 0xFFFF )
      v3 = 1;
  }
  *v4 = v3;
  return 1LL;
}
