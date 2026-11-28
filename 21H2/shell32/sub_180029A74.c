/*
 * XREFs of sub_180029A74 @ 0x180029A74
 * Callers:
 *     sub_18002960C @ 0x18002960C (sub_18002960C.c)
 * Callees:
 *     sub_180029AB0 @ 0x180029AB0 (sub_180029AB0.c)
 */

__int64 __fastcall sub_180029A74(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_180029AB0();
  if ( (int)result >= 0 )
    *a2 = *(_QWORD *)(a1 + 216);
  return result;
}
