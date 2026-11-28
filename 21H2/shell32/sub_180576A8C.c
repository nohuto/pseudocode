/*
 * XREFs of sub_180576A8C @ 0x180576A8C
 * Callers:
 *     sub_1805766BC @ 0x1805766BC (sub_1805766BC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 */

__int64 __fastcall sub_180576A8C(__int64 a1, char *a2, __int64 a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 )
  {
    v7[0] = 1;
    v6 = a3;
    sub_180018090((__int64 *)(a1 + 96));
    sub_180022C38((__int64 *)(a1 + 96), (__int64)&iid, &v6, v7);
  }
  return sub_1800358A8(a2, (_QWORD *)(a1 + 88));
}
