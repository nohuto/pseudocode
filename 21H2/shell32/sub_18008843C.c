/*
 * XREFs of sub_18008843C @ 0x18008843C
 * Callers:
 *     sub_18002A2C0 @ 0x18002A2C0 (sub_18002A2C0.c)
 *     sub_18005ABB0 @ 0x18005ABB0 (sub_18005ABB0.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 *     sub_18024B3B0 @ 0x18024B3B0 (sub_18024B3B0.c)
 *     sub_18024BBB0 @ 0x18024BBB0 (sub_18024BBB0.c)
 *     sub_18024BCD0 @ 0x18024BCD0 (sub_18024BCD0.c)
 *     sub_18024BCF0 @ 0x18024BCF0 (sub_18024BCF0.c)
 *     sub_18024BDE0 @ 0x18024BDE0 (sub_18024BDE0.c)
 *     sub_18024BF90 @ 0x18024BF90 (sub_18024BF90.c)
 *     sub_18024BFB0 @ 0x18024BFB0 (sub_18024BFB0.c)
 *     sub_18024BFD0 @ 0x18024BFD0 (sub_18024BFD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008843C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &unk_18061EEC0, a4);
  if ( (int)result < 0 )
    return SHCORE_127(a1, a2, 0LL, 512LL, &unk_18061EEC0, a4);
  return result;
}
