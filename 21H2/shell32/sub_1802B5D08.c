/*
 * XREFs of sub_1802B5D08 @ 0x1802B5D08
 * Callers:
 *     sub_1802B4BD0 @ 0x1802B4BD0 (sub_1802B4BD0.c)
 *     sub_1802B4DC0 @ 0x1802B4DC0 (sub_1802B4DC0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

bool __fastcall sub_1802B5D08(__int64 a1, int a2)
{
  int *v2; // rcx
  int v3; // ecx

  v2 = *(int **)(sub_180049680(*(int **)(a1 + 160), a2) + 16);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  return v3 > 0;
}
