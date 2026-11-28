/*
 * XREFs of WPP_SF_D_IPV6_D @ 0x1C0199458
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C01981F0 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C0198C10 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_D_IPV6_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, ...)
{
  int v6; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_de56a1b794993d2c4da78644b1dd8030_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
