/*
 * XREFs of ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A0D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180061A68 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180062B7C (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180063490 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800DA04C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHGetStockIconInfo @ 0x1800E12F0 (SHGetStockIconInfo.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x18024D158 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x180288EB8 (-GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180288F48 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802898F4 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804898D0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellIconLocation(unsigned int a1, struct _SHSTOCKICONINFO *a2)
{
  __int64 v4; // rdi
  DWORD pcbData; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszValue[12]; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 >= 0xB5 )
    return 2147942487LL;
  v4 = a1;
  if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4LL * a1) )
  {
    pcbData = 520;
    if ( (int)StringCchPrintfW(pszValue, 0xCuLL, L"%d", a1) < 0
      || SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
           pszValue,
           2,
           0LL,
           a2->szPath,
           &pcbData) )
    {
      *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) = 1;
    }
    else
    {
      a2->iIcon = PathParseIconLocationW(a2->szPath);
    }
  }
  if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
  {
    if ( GetSystemDirectoryW(a2->szPath, 0x104u) - 1 > 0x102
      || PathCchAppend(a2->szPath, 0x104uLL, off_1805D3150[(unsigned __int16)word_18061DC54[4 * v4]]) < 0 )
    {
      return 2147942511LL;
    }
    a2->iIcon = -word_18061DC50[4 * v4];
  }
  if ( a2->iIcon == -1 )
    a2->iIcon = 0;
  return 0LL;
}
