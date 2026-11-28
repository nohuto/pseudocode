/*
 * XREFs of sub_1800B9F50 @ 0x1800B9F50
 * Callers:
 *     sub_1800B9E30 @ 0x1800B9E30 (sub_1800B9E30.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_1800B9F50(__int64 a1, char *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 16) )
    return sub_1800358A8(a2, (_QWORD *)(a1 + 16));
  return result;
}
