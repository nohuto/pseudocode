/*
 * XREFs of ?DriveAttribsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADA9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 */

int __stdcall DriveAttribsDlgProc(HWND hWnd, unsigned int a2, __int16 a3, _DWORD *dwNewLong)
{
  LONG WindowLongW; // ebx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // kr00_4
  unsigned int v9; // ecx
  unsigned __int16 *v10; // edi
  INT_PTR v11; // [esp-4h] [ebp-918h]
  size_t v12; // [esp-4h] [ebp-918h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-910h]
  WCHAR pszPath[256]; // [esp+10h] [ebp-904h] BYREF
  WCHAR String[256]; // [esp+210h] [ebp-704h] BYREF
  WCHAR Buffer[256]; // [esp+410h] [ebp-504h] BYREF
  WCHAR v17[256]; // [esp+610h] [ebp-304h] BYREF
  WCHAR v18[128]; // [esp+810h] [ebp-104h] BYREF

  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a2 != 272 )
  {
    if ( a2 == 273 )
    {
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongW + 152) = IsDlgButtonChecked(hWnd, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0;
      }
      LODWORD(v11) = a3 != 2;
      EndDialog(hWnd, v11);
    }
    return 0;
  }
  SetWindowLongW(hWnd, 8, (LONG)dwNewLong);
  CheckDlgButton(hWnd, 13165, 1u);
  String[0] = 0;
  v6 = dwNewLong[32];
  if ( dwNewLong[25] != v6 )
  {
    if ( v6 )
      LoadStringW(g_hinst, 0x7116u, Buffer, 256);
    else
      LoadStringW(g_hinst, 0x7117u, Buffer, 256);
    StringCchCatW(256, String, Buffer, HIDWORD(v11), v13);
  }
  v7 = dwNewLong[33];
  if ( dwNewLong[26] != v7 )
  {
    if ( v7 )
      LoadStringW(g_hinst, 0x7118u, Buffer, 256);
    else
      LoadStringW(g_hinst, 0x7119u, Buffer, 256);
    StringCchCatW(256, String, Buffer, HIDWORD(v11), v13);
  }
  v8 = wcslen(String);
  if ( v8 >= 2 )
  {
    v9 = 2 * v8 - 4;
    if ( v9 >= 0x200 )
      __report_rangecheckfailure();
    *(WCHAR *)((char *)String + v9) = 0;
  }
  SetDlgItemTextW(hWnd, 13162, String);
  v10 = *(unsigned __int16 **)(dwNewLong[15] + 4);
  if ( wcslen(v10) <= 3 )
  {
    StringCchCopyW(256, (char *)pszPath, v10, HIDWORD(v11), v13);
    LODWORD(v12) = 256;
    PathCchAddBackslash(pszPath, v12);
    LoadStringW(g_hinst, 0x7132u, v18, 128);
    StringCchPrintfW((va_list)0x80, v17, 256, v18, pszPath);
    SetDlgItemTextW(hWnd, 13164, v17);
    LoadStringW(g_hinst, 0x7136u, v18, 128);
    StringCchPrintfW((va_list)0x80, v17, 256, v18, pszPath);
    SetDlgItemTextW(hWnd, 13163, v17);
    LoadStringW(g_hinst, 0x713Au, v18, 128);
    StringCchPrintfW((va_list)0x80, v17, 256, v18, pszPath);
    SetDlgItemTextW(hWnd, 13165, v17);
  }
  else
  {
    LoadStringW(g_hinst, 0x7133u, v17, 256);
    SetDlgItemTextW(hWnd, 13164, v17);
    LoadStringW(g_hinst, 0x7137u, v17, 256);
    SetDlgItemTextW(hWnd, 13163, v17);
    LoadStringW(g_hinst, 0x713Bu, v17, 256);
    SetDlgItemTextW(hWnd, 13165, v17);
  }
  return 1;
}
