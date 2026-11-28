/*
 * XREFs of sub_1802A2D30 @ 0x1802A2D30
 * Callers:
 *     sub_1802A2BA4 @ 0x1802A2BA4 (sub_1802A2BA4.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     sub_1802A280C @ 0x1802A280C (sub_1802A280C.c)
 *     sub_1802A29A8 @ 0x1802A29A8 (sub_1802A29A8.c)
 */

__int64 __fastcall sub_1802A2D30(HWND hWnd, LPARAM lParam, const void *a3, int a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  WPARAM v7; // rax
  WPARAM v8; // rsi

  v4 = lParam;
  v5 = 0;
  v7 = sub_1802A280C(0, 0, a4, a3, 0LL, lParam, 0);
  v8 = v7;
  if ( v7 )
  {
    v5 = sub_1802A29A8(hWnd, 0x406u, v7, v4, 0, 0x3E8u);
    if ( !v5 )
      SHCORE_187(v8, v4);
  }
  return v5;
}
