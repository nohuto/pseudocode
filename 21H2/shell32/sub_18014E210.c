/*
 * XREFs of sub_18014E210 @ 0x18014E210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014EE28 @ 0x18014EE28 (sub_18014EE28.c)
 */

__int64 __fastcall sub_18014E210(__int64 a1, int a2)
{
  __int64 v2; // rdx
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v2 = (a1 - 16) & -(__int64)(a1 != 0);
  _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 40), 1u);
  sub_18014EE28((v2 & -(__int64)(v2 != -40)) + 48, &v4);
  return 0LL;
}
