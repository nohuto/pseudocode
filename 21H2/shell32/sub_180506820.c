/*
 * XREFs of sub_180506820 @ 0x180506820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180506874 @ 0x180506874 (sub_180506874.c)
 */

__int64 __fastcall sub_180506820(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_180506874(a1, a2);
  if ( v3 != -1 )
    sub_18004C7D0(*(int **)(a1 + 16), v3);
  return 0LL;
}
