/*
 * XREFs of sub_1804C2F40 @ 0x1804C2F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C2F40(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = 2147549183LL;
  if ( v1 )
    return sub_1804D071C(v1, 1027LL, 0LL, 0LL);
  return result;
}
