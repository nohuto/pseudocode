/*
 * XREFs of sub_18014ACB0 @ 0x18014ACB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014ED54 @ 0x18014ED54 (sub_18014ED54.c)
 */

__int64 __fastcall sub_18014ACB0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = (a1 - 16) & -(__int64)(a1 != 0);
  _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 40), 1u);
  sub_18014ED54((v1 & -(__int64)(v1 != -40)) + 48);
  return 0LL;
}
