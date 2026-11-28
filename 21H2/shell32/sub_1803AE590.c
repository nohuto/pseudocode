/*
 * XREFs of sub_1803AE590 @ 0x1803AE590
 * Callers:
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_1803AE590(__int64 *a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_18001757C((__int64 *)&ppvOut);
  IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_180623550, &ppvOut);
  sub_1800E89A4(a1);
  sub_18001757C((__int64 *)&ppvOut);
  return a1;
}
