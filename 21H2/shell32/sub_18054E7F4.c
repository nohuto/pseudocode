/*
 * XREFs of sub_18054E7F4 @ 0x18054E7F4
 * Callers:
 *     sub_18054E080 @ 0x18054E080 (sub_18054E080.c)
 *     sub_18054E780 @ 0x18054E780 (sub_18054E780.c)
 *     sub_18054E828 @ 0x18054E828 (sub_18054E828.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

_QWORD *__fastcall sub_18054E7F4(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 96);
  if ( !result )
  {
    result = sub_180049F60(0);
    *(_QWORD *)(a1 + 96) = result;
  }
  return result;
}
