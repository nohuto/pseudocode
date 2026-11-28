/*
 * XREFs of _LoadGlobalFontData@0 @ 0x69A15595
 * Callers:
 *     _PifMgrDLL_Init@0 @ 0x69A183E9 (_PifMgrDLL_Init@0.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetIniWords@20 @ 0x69A12D54 (_GetIniWords@20.c)
 *     _BroadcastFontChange@0 @ 0x69A148A8 (_BroadcastFontChange@0.c)
 *     _UpdateTTBitmap@0 @ 0x69A15BD3 (_UpdateTTBitmap@0.c)
 */

int __stdcall LoadGlobalFontData()
{
  HDC DC; // esi
  HGDIOBJ StockObject; // eax
  int v2; // eax
  bool v3; // zf
  int v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-258h]
  tagTEXTMETRICW tm; // [esp+Ch] [ebp-248h] BYREF
  WCHAR ReturnedString[260]; // [esp+48h] [ebp-20Ch] BYREF

  cxScreen = GetSystemMetrics(0);
  cyScreen = GetSystemMetrics(1);
  DC = GetDC(0);
  StockObject = GetStockObject(13);
  SelectObject(DC, StockObject);
  GetTextMetricsW(DC, &tm);
  ReleaseDC(0, DC);
  dyItem = tm.tmHeight;
  dyChar = tm.tmHeight + tm.tmExternalLeading;
  if ( tm.tmHeight <= 12 )
    dyItem = 12;
  GetPrivateProfileStringW(L"386Enh", L"WOAFont", &c_szNULL, ReturnedString, 0x104u, L"SYSTEM.INI");
  if ( ReturnedString[0] && AddFontResourceW(ReturnedString) )
    BroadcastFontChange();
  GetPrivateProfileStringW(L"386Enh", L"WOADBCSFont", &c_szNULL, ReturnedString, 0x104u, L"SYSTEM.INI");
  if ( ReturnedString[0] && AddFontResourceW(ReturnedString) )
    BroadcastFontChange();
  LoadStringA(g_hinst, 0x26A1u, szTTFaceName, 32);
  LoadStringW(g_hinst, 0x26A3u, szTTCacheSection, 32);
  v2 = g_uCodePage;
  if ( g_uCodePage == 932 || g_uCodePage == 949 )
  {
    LoadStringA(g_hinst, 0x26A2u, aCourierNew, 32);
    LoadStringW(g_hinst, 0x26A4u, aTtfontdimencac, 32);
    v2 = g_uCodePage;
  }
  if ( v2 == 932 || (v3 = v2 == 949, v4 = 480, v3) )
    v4 = 960;
  LODWORD(v6) = v4;
  lpCache = LocalAlloc(0x40u, v6);
  if ( !lpCache )
    return 0;
  hcursorWait = LoadCursorW(0, (LPCWSTR)0x7F02);
  UpdateTTBitmap();
  if ( !hbmFont )
  {
    LocalFree(lpCache);
    return 0;
  }
  cfdiCacheActual[0] = 20;
  if ( g_uCodePage == 932 || g_uCodePage == 949 )
  {
    dword_69D46994 += 20;
    dword_69D43AD4 = 20;
  }
  GetIniWords(L"NonWindowsApp", L"TTInitialSizes", (int)rgwInitialTtHeights, 16, L"SYSTEM.INI");
  return 1;
}
