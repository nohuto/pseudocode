/*
 * XREFs of sub_1804349D0 @ 0x1804349D0
 * Callers:
 *     sub_18043348C @ 0x18043348C (sub_18043348C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 */

__int64 __fastcall sub_1804349D0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6[4]; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 84) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 8);
  IUnknown_Set((IUnknown **)(a1 + 104), *(IUnknown **)(a2 + 16));
  v5 = *(_QWORD *)(a2 + 24);
  v6[0] = 1;
  sub_180018090((__int64 *)(a1 + 64));
  return sub_180022C38((__int64 *)(a1 + 64), (__int64)&stru_18061F048, &v5, v6);
}
