/*
 * XREFs of sub_1803639F0 @ 0x1803639F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180316E9C @ 0x180316E9C (sub_180316E9C.c)
 *     sub_180363B68 @ 0x180363B68 (sub_180363B68.c)
 *     sub_1803661B8 @ 0x1803661B8 (sub_1803661B8.c)
 */

__int64 __fastcall sub_1803639F0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 result; // rax

  v4 = a1 - 80;
  result = sub_1803661B8(a1 - 80);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return sub_180316E9C(a1 & -(__int64)(v4 != 0), a2, a3, a4);
    else
      return sub_180363B68(*(_QWORD *)(a1 + 152), a3, a4);
  }
  return result;
}
