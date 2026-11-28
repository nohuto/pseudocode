/*
 * XREFs of sub_18058B530 @ 0x18058B530
 * Callers:
 *     <none>
 * Callees:
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 */

void __fastcall sub_18058B530(PTP_CALLBACK_INSTANCE a1, volatile signed __int32 *a2, PTP_TIMER a3)
{
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  LODWORD(v4) = 0;
  v5 = (unsigned __int64)sub_180589E90;
  v6 = v4;
  sub_18058AD6C((__int64)a2, &v5, 0LL, 0);
  sub_180037ECC(a2);
}
