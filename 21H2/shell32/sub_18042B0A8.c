/*
 * XREFs of sub_18042B0A8 @ 0x18042B0A8
 * Callers:
 *     sub_1801E6750 @ 0x1801E6750 (sub_1801E6750.c)
 *     sub_180313FE0 @ 0x180313FE0 (sub_180313FE0.c)
 *     sub_1803140B0 @ 0x1803140B0 (sub_1803140B0.c)
 *     sub_180314120 @ 0x180314120 (sub_180314120.c)
 *     sub_180314140 @ 0x180314140 (sub_180314140.c)
 *     sub_18033C980 @ 0x18033C980 (sub_18033C980.c)
 *     sub_180358490 @ 0x180358490 (sub_180358490.c)
 *     sub_1803EE860 @ 0x1803EE860 (sub_1803EE860.c)
 *     sub_180428500 @ 0x180428500 (sub_180428500.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18042B0A8(LPRECT lprc, int *a2)
{
  LONG left; // r9d
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  int v10; // r8d

  if ( lprc->bottom - lprc->top > a2[3] - a2[1] )
    lprc->bottom = lprc->top + a2[3] - a2[1];
  left = lprc->left;
  v5 = *a2;
  v6 = a2[2] - v5;
  if ( lprc->right - lprc->left > v6 )
  {
    lprc->right = v6 + left;
    v5 = *a2;
  }
  v7 = v5 - left;
  v8 = a2[1] - lprc->top;
  if ( v8 <= 0 )
    v8 = 0;
  if ( v7 <= 0 )
    v7 = 0;
  OffsetRect(lprc, v7, v8);
  v9 = a2[2] - lprc->right;
  v10 = a2[3] - lprc->bottom;
  if ( v10 >= 0 )
    v10 = 0;
  if ( v9 >= 0 )
    v9 = 0;
  return OffsetRect(lprc, v9, v10);
}
