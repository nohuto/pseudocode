/*
 * XREFs of sub_1802AE0D4 @ 0x1802AE0D4
 * Callers:
 *     sub_1802AE68C @ 0x1802AE68C (sub_1802AE68C.c)
 * Callees:
 *     sub_180096EEC @ 0x180096EEC (sub_180096EEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

struct _PEB *__fastcall sub_1802AE0D4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _PEB *result; // rax
  _QWORD *pShimData; // rbx
  _WORD v8[264]; // [rsp+30h] [rbp-228h] BYREF

  result = NtCurrentPeb();
  pShimData = result->pShimData;
  if ( pShimData )
    pShimData = (_QWORD *)pShimData[558];
  if ( pShimData )
  {
    result = (struct _PEB *)sub_180096EEC((__int64)L"\\InProcServer32", a1, v8, a4, 0LL);
    if ( (int)result >= 0 )
      return (struct _PEB *)((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, const IID *, __int64))pShimData)(
                              v8,
                              a1,
                              0LL,
                              &stru_18061F450,
                              a3);
  }
  return result;
}
