/*
 * XREFs of sub_180412798 @ 0x180412798
 * Callers:
 *     sub_1804139F4 @ 0x1804139F4 (sub_1804139F4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180412798(float a1, float a2, int a3)
{
  char v3; // cl
  int v4; // r8d

  v3 = 0;
  v4 = a3 - 4;
  if ( !v4 )
    return a1 > a2;
  if ( v4 == 1 )
    return a2 >= a1;
  return v3;
}
