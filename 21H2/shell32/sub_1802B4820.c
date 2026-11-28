/*
 * XREFs of sub_1802B4820 @ 0x1802B4820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1802B4820(__int64 a1, int a2, _DWORD *a3)
{
  int *v4; // rcx
  int v5; // eax

  v4 = *(int **)(sub_180049680(*(int **)(a1 + 144), a2) + 16);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *a3 = v5;
  return 0LL;
}
