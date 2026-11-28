/*
 * XREFs of sub_180149CFC @ 0x180149CFC
 * Callers:
 *     sub_18014958C @ 0x18014958C (sub_18014958C.c)
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     RoGetActivationFactory @ 0x180115ED6 (RoGetActivationFactory.c)
 *     CoIncrementMTAUsage @ 0x1801200EF (CoIncrementMTAUsage.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_180149CFC(_QWORD *a1, __int64 *a2)
{
  unsigned int ActivationFactory; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18062DB10, (__int64)&v6);
  if ( ActivationFactory == -2147221008 )
  {
    CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18062DB10, (__int64)&v6);
  }
  sub_1801E0358(ActivationFactory);
  result = a1;
  *a1 = v6;
  return result;
}
