/*
 * XREFs of sub_1801FFA90 @ 0x1801FFA90
 * Callers:
 *     sub_1801FF648 @ 0x1801FF648 (sub_1801FF648.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     RoGetActivationFactory @ 0x180115ED6 (RoGetActivationFactory.c)
 *     CoIncrementMTAUsage @ 0x1801200EF (CoIncrementMTAUsage.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

_QWORD *__fastcall sub_1801FFA90(_QWORD *a1, __int64 *a2)
{
  signed int ActivationFactory; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18064EDE0, (__int64)&v6);
  if ( ActivationFactory == -2147221008 )
  {
    CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18064EDE0, (__int64)&v6);
  }
  if ( ActivationFactory < 0 )
    sub_1801E06CC(ActivationFactory);
  result = a1;
  *a1 = v6;
  return result;
}
