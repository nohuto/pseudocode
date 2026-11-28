/*
 * XREFs of PciIoArbiter_ReinitializeArbiter @ 0x1C005CE80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     PciProgramIoArbiter @ 0x1C004BFC0 (PciProgramIoArbiter.c)
 *     PciBridgeProcessStartResources @ 0x1C004D02C (PciBridgeProcessStartResources.c)
 */

__int64 __fastcall PciIoArbiter_ReinitializeArbiter(__int64 a1, unsigned int a2, char *a3, struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 result; // rax
  _OWORD v11[8]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v11, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v9 = *(_QWORD *)(v8 + 144);
  if ( !v9 )
    return 3221225485LL;
  result = PciBridgeProcessStartResources(v9, a3, a2, v11);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramIoArbiter(v8, a1, (unsigned __int64)v11, 6u, a4);
    *(_QWORD *)(a1 + 312) = 2LL;
  }
  return result;
}
