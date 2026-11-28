/*
 * XREFs of sub_1805A4788 @ 0x1805A4788
 * Callers:
 *     sub_1805A0B00 @ 0x1805A0B00 (sub_1805A0B00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1805A4788(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  SHCORE_131(58LL);
  v2 = *(_TP_TIMER **)(a1 + 64);
  pftDueTime = (_FILETIME)-20000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
