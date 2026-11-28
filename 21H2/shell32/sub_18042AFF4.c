/*
 * XREFs of sub_18042AFF4 @ 0x18042AFF4
 * Callers:
 *     sub_1801E6750 @ 0x1801E6750 (sub_1801E6750.c)
 *     sub_180311EF0 @ 0x180311EF0 (sub_180311EF0.c)
 *     sub_180313FE0 @ 0x180313FE0 (sub_180313FE0.c)
 *     sub_1803140B0 @ 0x1803140B0 (sub_1803140B0.c)
 *     sub_180314140 @ 0x180314140 (sub_180314140.c)
 *     sub_18033C980 @ 0x18033C980 (sub_18033C980.c)
 *     sub_180358490 @ 0x180358490 (sub_180358490.c)
 *     sub_1803EE860 @ 0x1803EE860 (sub_1803EE860.c)
 *     sub_1803EF950 @ 0x1803EF950 (sub_1803EF950.c)
 *     sub_1803EFA94 @ 0x1803EFA94 (sub_1803EFA94.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18042AFF4(char a1, int a2, int a3, tagRECT *a4)
{
  int v5; // r8d
  int v8; // r9d
  int v9; // ecx
  BOOL result; // eax

  v5 = 0;
  v8 = 0;
  if ( (a1 & 0xC0) == 0x40 )
  {
    v8 = (a4->right - a4->left - a2) / 2;
  }
  else if ( (a1 & 0xC0) == 0x80 )
  {
    v8 = a4->right - a4->left - a2;
  }
  v9 = a1 & 0x30;
  if ( v9 == 16 )
  {
    v5 = (a4->bottom - a4->top - a3) / 2;
  }
  else if ( v9 == 32 )
  {
    v5 = a4->bottom - a4->top - a3;
  }
  result = OffsetRect(a4, v8, v5);
  a4->right = a2 + a4->left;
  a4->bottom = a3 + a4->top;
  return result;
}
