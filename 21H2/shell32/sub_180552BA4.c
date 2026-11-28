/*
 * XREFs of sub_180552BA4 @ 0x180552BA4
 * Callers:
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 *     sub_180552BD8 @ 0x180552BD8 (sub_180552BD8.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_QWORD *__fastcall sub_180552BA4(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 88);
  if ( !result )
  {
    result = sub_180049F60(0);
    *(_QWORD *)(a1 + 88) = result;
  }
  return result;
}
