/*
 * XREFs of sub_1805055E0 @ 0x1805055E0
 * Callers:
 *     sub_1804E43D0 @ 0x1804E43D0 (sub_1804E43D0.c)
 * Callees:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_180036F70 @ 0x180036F70 (sub_180036F70.c)
 *     sub_1805058D4 @ 0x1805058D4 (sub_1805058D4.c)
 */

__int64 __fastcall sub_1805055E0(LPARAM dwData)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdx

  v2 = 0;
  v3 = SHCORE_188(sub_18004BE20, 0LL, 134217888LL, 2181038080LL, 0LL, dwData);
  *(_QWORD *)(dwData + 8) = v3;
  if ( v3 )
  {
    sub_1800369A8(dwData + 24, v3);
    if ( (unsigned int)SetShellWindow(*(_QWORD *)(dwData + 8)) )
    {
      sub_1805058D4(dwData);
      *(_DWORD *)(dwData + 1144) = 0;
      EnumDisplayMonitors(0LL, 0LL, sub_1805060C0, dwData);
      sub_180036F70(dwData + 24, v4);
      ShowWindow(*(HWND *)(dwData + 8), 5);
      InvalidateRect(*(HWND *)(dwData + 8), 0LL, 1);
    }
    else
    {
      v2 = -2147467259;
      DestroyWindow(*(HWND *)(dwData + 8));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
