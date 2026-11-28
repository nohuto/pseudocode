/*
 * XREFs of ?_Read@CDesktopWallpaper@@CGJPAUIStream@@PAUtagRECT@@@Z @ 0x69C899EF
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C (-_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89CC7 (-_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CDesktopWallpaper::_Read(IStream *a1, _DWORD *a2)
{
  HRESULT v3; // edx
  int v4; // eax
  _WORD pv[4]; // [esp+4h] [ebp-Ch] BYREF

  v3 = IStream_Read(a1, pv, 8u);
  if ( v3 >= 0 )
  {
    v4 = pv[3];
    *a2 = pv[0];
    a2[1] = pv[1];
    a2[2] = pv[2];
    a2[3] = v4;
  }
  return v3;
}
