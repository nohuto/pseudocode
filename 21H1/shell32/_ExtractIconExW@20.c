/*
 * XREFs of _ExtractIconExW@20 @ 0x69956E60
 * Callers:
 *     _ExtractIconExA@20 @ 0x69A105B0 (_ExtractIconExA@20.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 *     ?SetBalloonIconFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CCA2 (-SetBalloonIconFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z @ 0x69B9BA30 (-LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z @ 0x69C87074 (-OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  int v6; // esi
  int v7; // edi
  unsigned __int16 SystemMetrics; // ax
  int v9; // eax
  int v10; // eax
  UINT v11; // edx
  HICON *v12; // eax
  int v13; // [esp-18h] [ebp-38h]
  int v14; // [esp-18h] [ebp-38h]
  int v15; // [esp-18h] [ebp-38h]
  HICON phicon; // [esp+14h] [ebp-Ch] BYREF
  HICON v17; // [esp+18h] [ebp-8h]

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        phicon = 0;
        v17 = 0;
        v6 = (unsigned __int16)GetSystemMetrics(50) << 16;
        v7 = (unsigned __int16)GetSystemMetrics(49) << 16;
        v13 = v6 | (unsigned __int16)GetSystemMetrics(12);
        SystemMetrics = GetSystemMetrics(11);
        result = SHPrivateExtractIcons(lpszFile, v7 | SystemMetrics, v13, &phicon, 0, 2u, 0, 0);
        *phiconLarge = phicon;
        *phiconSmall = v17;
        return result;
      }
      v15 = GetSystemMetrics(12);
      v10 = GetSystemMetrics(11);
      result = SHPrivateExtractIcons(lpszFile, v10, v15, phiconLarge, 0, nIcons, 0, 0);
      goto LABEL_8;
    }
    if ( phiconSmall )
    {
LABEL_8:
      if ( phiconSmall )
      {
        v14 = GetSystemMetrics(50);
        v9 = GetSystemMetrics(49);
        return SHPrivateExtractIcons(lpszFile, v9, v14, phiconSmall, 0, nIcons, 0, 0);
      }
      return result;
    }
  }
  v11 = nIcons;
  if ( nIcons )
  {
    v12 = phiconSmall;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v12 + (char *)phiconLarge - (char *)phiconSmall) = 0;
      if ( phiconSmall )
        *v12 = 0;
      ++v12;
      --v11;
    }
    while ( v11 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0, 0, 0, 0);
}
