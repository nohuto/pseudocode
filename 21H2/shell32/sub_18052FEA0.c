/*
 * XREFs of sub_18052FEA0 @ 0x18052FEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805309D0 @ 0x1805309D0 (sub_1805309D0.c)
 */

__int64 __fastcall sub_18052FEA0(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 32);
  result = 0LL;
  if ( !*v2 )
    result = sub_1805309D0(v2);
  *a2 = (int)result >= 0;
  return result;
}
