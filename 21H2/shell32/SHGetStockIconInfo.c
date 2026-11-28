/*
 * XREFs of SHGetStockIconInfo @ 0x1800EFB20
 * Callers:
 *     sub_18002F2B0 @ 0x18002F2B0 (sub_18002F2B0.c)
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 *     sub_180106290 @ 0x180106290 (sub_180106290.c)
 *     sub_18023D44C @ 0x18023D44C (sub_18023D44C.c)
 *     sub_18028A320 @ 0x18028A320 (sub_18028A320.c)
 *     sub_18036A6C0 @ 0x18036A6C0 (sub_18036A6C0.c)
 *     sub_1804214E0 @ 0x1804214E0 (sub_1804214E0.c)
 *     sub_18049D680 @ 0x18049D680 (sub_18049D680.c)
 *     sub_18052F1EC @ 0x18052F1EC (sub_18052F1EC.c)
 *     sub_18052FAA0 @ 0x18052FAA0 (sub_18052FAA0.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     sub_1800EFC1C @ 0x1800EFC1C (sub_1800EFC1C.c)
 *     sub_1800EFCA0 @ 0x1800EFCA0 (sub_1800EFCA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT v5; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  v5 = sub_18009BE90(siid, (__int64)psii);
  if ( v5 >= 0 && (uFlags & 0x4100) != 0 )
  {
    v5 = sub_1800EFCA0(ppvObj);
    if ( v5 >= 0 )
    {
      v5 = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        v5 = sub_1800EFC1C(ppvObj, uFlags, &CachedImageIndexW, &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    sub_180034C40((__int64 *)ppvObj);
  }
  return v5;
}
