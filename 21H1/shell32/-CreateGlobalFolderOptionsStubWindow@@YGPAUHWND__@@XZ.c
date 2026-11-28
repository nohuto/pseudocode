/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ @ 0x69C6BA02
 * Callers:
 *     ?SetupAndRunPropertySheet@@YGII@Z @ 0x69C6C4DE (-SetupAndRunPropertySheet@@YGII@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LoadIconMetric@16 @ 0x69CEE62A (_LoadIconMetric@16.c)
 */

HWND __stdcall CreateGlobalFolderOptionsStubWindow()
{
  DWORD v0; // esi
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.hInstance = g_hinst;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(0, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( IsBiDiLocalizedSystemEx(0x80u) )
    v0 = 4194432;
  return SHFusionCreateWindowEx(
           v0,
           L"MSGlobalFolderOptionsStub",
           &c_szNULL,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0,
           0,
           g_hinst,
           0);
}
