/*
 * XREFs of sub_180542800 @ 0x180542800
 * Callers:
 *     sub_180542928 @ 0x180542928 (sub_180542928.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

__int64 __fastcall sub_180542800(char *lpString, unsigned int a2, int a3, int a4)
{
  __int64 v5; // r12
  HDC DC; // rdi
  unsigned int DeviceCaps; // ebp
  int v10; // r14d
  int SystemMetrics; // eax
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax

  v5 = a2;
  DC = GetDC(0LL);
  DeviceCaps = GetDeviceCaps(DC, 8);
  v10 = GetDeviceCaps(DC, 10);
  if ( !a4 )
    a4 = GetDeviceCaps(DC, 90);
  ReleaseDC(0LL, DC);
  SystemMetrics = GetSystemMetrics(80);
  if ( a3 )
    v12 = sub_180093F10(lpString, v5, (const char *)L"%dx%dx%d(%d)", DeviceCaps, v10, a4, SystemMetrics);
  else
    v12 = sub_180093F10(lpString, v5, (const char *)L"%dx%d(%d)", DeviceCaps, v10, SystemMetrics);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = lstrlenW((LPCWSTR)lpString);
    v13 = -2147467259;
    if ( v14 > 0 )
      return 0;
  }
  return v13;
}
