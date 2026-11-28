/*
 * XREFs of ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x6991E2AD (-_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3 (-RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YGHI@Z @ 0x69A73444 (-GetStockApplicationIconWithStamp@@YGHI@Z.c)
 *     ?GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z @ 0x69AA0BD2 (-GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z.c)
 *     ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49 (-GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z.c)
 *     ?_ShellImageListPreload@@YGHXZ @ 0x69AA137C (-_ShellImageListPreload@@YGHXZ.c)
 *     ?GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C30AF6 (-GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall GetShellIconLocation@<eax>(int a1@<edx>, unsigned int a2@<ecx>, const WCHAR *a3@<ebx>)
{
  UINT SystemDirectoryW; // eax
  size_t v7; // [esp-Ch] [ebp-34h]
  DWORD pcbData; // [esp+8h] [ebp-20h] BYREF
  WCHAR pszValue[12]; // [esp+Ch] [ebp-1Ch] BYREF

  if ( a2 >= 0xB5 )
    return -2147024809;
  if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * a2) )
  {
    pcbData = 520;
    if ( StringCchPrintfW(pszValue, 0xCu, L"%d", a2) < 0
      || SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
           pszValue,
           2,
           0,
           (void *)(a1 + 16),
           &pcbData) )
    {
      *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * a2) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 12) = PathParseIconLocationW((LPWSTR)(a1 + 16));
    }
  }
  if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * a2) )
  {
    SystemDirectoryW = GetSystemDirectoryW((LPWSTR)(a1 + 16), 0x104u);
    if ( !SystemDirectoryW )
      return -2147024785;
    if ( SystemDirectoryW >= 0x104 )
      return -2147024785;
    HIDWORD(v7) = off_6981F164[(unsigned __int16)word_6984F30C[4 * a2]];
    LODWORD(v7) = 260;
    if ( PathCchAppend((PWSTR)(a1 + 16), v7, a3) < 0 )
      return -2147024785;
    *(_DWORD *)(a1 + 12) = -word_6984F308[4 * a2];
  }
  if ( *(_DWORD *)(a1 + 12) == -1 )
    *(_DWORD *)(a1 + 12) = 0;
  return 0;
}
