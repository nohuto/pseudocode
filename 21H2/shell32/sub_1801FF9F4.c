/*
 * XREFs of sub_1801FF9F4 @ 0x1801FF9F4
 * Callers:
 *     sub_180123AAC @ 0x180123AAC (sub_180123AAC.c)
 *     sub_18013D56C @ 0x18013D56C (sub_18013D56C.c)
 *     sub_1801FF808 @ 0x1801FF808 (sub_1801FF808.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     RoGetActivationFactory @ 0x180115ED6 (RoGetActivationFactory.c)
 *     CoIncrementMTAUsage @ 0x1801200EF (CoIncrementMTAUsage.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

_QWORD *__fastcall sub_1801FF9F4(_QWORD *a1, __int64 *a2)
{
  signed int ActivationFactory; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18064EDF0, (__int64)&v6);
  if ( ActivationFactory == -2147221008 )
  {
    CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_18064EDF0, (__int64)&v6);
  }
  if ( ActivationFactory < 0 )
    sub_1801E06CC(ActivationFactory);
  result = a1;
  *a1 = v6;
  return result;
}
