/*
 * XREFs of _Printer_LoadIconsW@12 @ 0x69A363F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 */

void __stdcall Printer_LoadIconsW(int a1, _DWORD *a2, _DWORD *a3)
{
  DWORD v3; // ecx
  UINT v4; // [esp+0h] [ebp-2D0h]
  HICON *v5; // [esp+4h] [ebp-2CCh]
  LPVOID pv; // [esp+Ch] [ebp-2C4h] BYREF
  WCHAR pszPath[350]; // [esp+10h] [ebp-2C0h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( ParsePrinterNameEx((int)&pv, a1, (int)a3, a1, 0, a1) >= 0 )
  {
    if ( CoInitialize(0) >= 0 )
    {
      if ( a2 && (unsigned int)SHGetFileInfoW(pszPath, v3, (SHFILEINFOW *)0x108, v4, (UINT)v5) )
        *a2 = *(_DWORD *)pszPath;
      if ( a3 && (unsigned int)SHGetFileInfoW(pszPath, v3, (SHFILEINFOW *)0x109, v4, (UINT)v5) )
        *a3 = *(_DWORD *)pszPath;
      CoUninitialize();
    }
    CoTaskMemFree(pv);
  }
  if ( a2 && !*a2 )
    GetStockIcon((enum SHSTOCKICONID)a2, v4, v5);
  if ( a3 )
  {
    if ( !*a3 )
      GetStockIcon((enum SHSTOCKICONID)a3, v4, v5);
  }
}
