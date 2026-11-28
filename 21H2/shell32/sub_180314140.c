/*
 * XREFs of sub_180314140 @ 0x180314140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 */

__int64 __fastcall sub_180314140(__int64 a1, HWND a2, tagRECT *a3, __int64 a4, char a5)
{
  LONG v6; // r15d
  HWND v7; // rcx
  LONG WindowLongW; // r14d
  unsigned int v11; // edi

  v6 = 0;
  v7 = *(HWND *)(a1 + 120);
  WindowLongW = 1140850880;
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(v7, -16);
    v6 = GetWindowLongW(*(HWND *)(a1 + 120), -20);
  }
  v11 = sub_18042B1B8(a2);
  sub_18042AFF4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v11, a3);
  AdjustWindowRectEx(a3, WindowLongW, 0, v6);
  if ( *(_DWORD *)(a1 + 360) && (a5 & 4) != 0 )
    a3->bottom += 5 * v11;
  sub_18042B0A8(a3);
  return 0LL;
}
