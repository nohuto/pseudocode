/*
 * XREFs of sub_1800F5668 @ 0x1800F5668
 * Callers:
 *     sub_1800F4840 @ 0x1800F4840 (sub_1800F4840.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_18053D55C @ 0x18053D55C (sub_18053D55C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800F5668(__int64 a1)
{
  if ( !a1 || *(_WORD *)a1 < 0x15u || *(_BYTE *)(a1 + 2) != 30 )
    a1 = 0LL;
  return a1 != 0;
}
