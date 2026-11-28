/*
 * XREFs of sub_1801485E4 @ 0x1801485E4
 * Callers:
 *     sub_18013C2A8 @ 0x18013C2A8 (sub_18013C2A8.c)
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 *     sub_18013DF50 @ 0x18013DF50 (sub_18013DF50.c)
 * Callees:
 *     sub_1801474E4 @ 0x1801474E4 (sub_1801474E4.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 */

char __fastcall sub_1801485E4(__int64 a1)
{
  char result; // al

  result = sub_180147EF0(a1);
  if ( !*(_BYTE *)(a1 + 25) )
    return sub_1801474E4((__int64 *)a1);
  return result;
}
