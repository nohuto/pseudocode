/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804D8388
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804D92D4 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C7778 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     LoadIconMetric @ 0x18057C848 (LoadIconMetric.c)
 */

HWND CreateGlobalFolderOptionsStubWindow(void)
{
  DWORD v0; // ebx
  unsigned __int16 *v1; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(0LL, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( (unsigned int)IsBiDiLocalizedSystemEx(v1) )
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
           0LL,
           0LL,
           g_hinst,
           0LL);
}
