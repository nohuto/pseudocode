/*
 * XREFs of sub_1800198F8 @ 0x1800198F8
 * Callers:
 *     sub_1800198B0 @ 0x1800198B0 (sub_1800198B0.c)
 *     sub_1801E2860 @ 0x1801E2860 (sub_1801E2860.c)
 *     sub_1801E3610 @ 0x1801E3610 (sub_1801E3610.c)
 *     sub_1801E3690 @ 0x1801E3690 (sub_1801E3690.c)
 * Callees:
 *     sub_18001991C @ 0x18001991C (sub_18001991C.c)
 */

__int64 __fastcall sub_1800198F8(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return sub_18001991C((PROPVARIANT *)(a1 + 32));
  return result;
}
