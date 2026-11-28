/*
 * XREFs of sub_18012D790 @ 0x18012D790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18012D790(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_1805CC088;
  *(_QWORD *)a2 = off_1805CC088;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
