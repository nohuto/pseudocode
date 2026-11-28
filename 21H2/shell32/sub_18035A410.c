/*
 * XREFs of sub_18035A410 @ 0x18035A410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035A410(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = *(_QWORD *)(a1 + 8);
    return 0LL;
  }
  return result;
}
