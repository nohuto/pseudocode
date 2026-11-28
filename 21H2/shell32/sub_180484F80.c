/*
 * XREFs of sub_180484F80 @ 0x180484F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

HWND __fastcall sub_180484F80(__int64 a1, HWND a2)
{
  __int64 v3; // rbx
  HWND v4; // rax
  HWND v5; // rdi
  int v7; // [rsp+80h] [rbp+18h] BYREF
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( IsWindow(a2) )
  {
    v8 = 395;
    v7 = 85;
    sub_180079C90((__int64)a2, &v8, &v7);
    v4 = sub_180076EC0(0x80020u, L"CvChartWindow", &pszStart, 0x50000000u, 0, 0, v8, v7, a2, 0LL, hInstance, 0LL);
    v5 = v4;
    if ( v4 )
    {
      if ( SetLayeredWindowAttributes(v4, 0, 0, 2u) )
        return v5;
      else
        DestroyWindow(v5);
    }
  }
  return (HWND)v3;
}
