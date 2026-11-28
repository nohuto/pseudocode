/*
 * XREFs of sub_1805024C4 @ 0x1805024C4
 * Callers:
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1805024F8 @ 0x1805024F8 (sub_1805024F8.c)
 */

__int64 __fastcall sub_1805024C4(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rax

  v1 = *(int *)(a1 + 324);
  result = 0LL;
  if ( (int)v1 >= 0 )
  {
    v3 = sub_180049680(*(int **)a1, v1);
    return sub_1805024F8(v3);
  }
  return result;
}
