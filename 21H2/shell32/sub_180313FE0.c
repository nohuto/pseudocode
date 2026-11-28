/*
 * XREFs of sub_180313FE0 @ 0x180313FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 */

__int64 __fastcall sub_180313FE0(__int64 a1, HWND a2, tagRECT *a3, __int64 a4, char a5)
{
  unsigned int v7; // eax
  int v8; // ebx
  unsigned int v9; // ebx
  int SystemMetrics; // eax

  v7 = sub_18042B1B8(a2);
  sub_18042AFF4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v7, a3);
  if ( (a5 & 6) != 0 )
  {
    v8 = 2 * GetSystemMetrics(8);
    v9 = GetSystemMetrics(46) + v8 + a3->bottom - a3->top;
    SystemMetrics = GetSystemMetrics(7);
    sub_18042AFF4(80LL, (unsigned int)(a3->right + 2 * SystemMetrics - a3->left), v9, a3);
  }
  sub_18042B0A8(a3);
  return 0LL;
}
