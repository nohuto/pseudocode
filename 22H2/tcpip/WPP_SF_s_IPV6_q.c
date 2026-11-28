/*
 * XREFs of WPP_SF_s_IPV6_q @ 0x1C013142C
 * Callers:
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x1C013188C (WfpAleLogRemoteAddressAndProxyValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_s_IPV6_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
           a2,
           "WfpAleLogRemoteAddressAndProxyValidation",
           41LL,
           a5,
           16LL,
           (__int64 *)va,
           8LL,
           0LL);
}
