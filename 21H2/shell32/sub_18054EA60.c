/*
 * XREFs of sub_18054EA60 @ 0x18054EA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6D80 @ 0x1800E6D80 (sub_1800E6D80.c)
 */

__int64 __fastcall sub_18054EA60(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 88);
  result = 2147500037LL;
  if ( v2 )
    return sub_1800E6D80(v2, a2);
  return result;
}
