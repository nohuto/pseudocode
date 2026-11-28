/*
 * XREFs of sub_180033018 @ 0x180033018
 * Callers:
 *     sub_180032FAC @ 0x180032FAC (sub_180032FAC.c)
 *     sub_18043F1B4 @ 0x18043F1B4 (sub_18043F1B4.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180033018(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_180018090((__int64 *)&ppvOut);
  LOBYTE(a1) = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_SCommDlgBrowser, &stru_180621C40, &ppvOut) >= 0;
  sub_180018090((__int64 *)&ppvOut);
  return a1;
}
