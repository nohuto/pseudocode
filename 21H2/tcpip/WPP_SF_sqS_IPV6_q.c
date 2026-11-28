/*
 * XREFs of WPP_SF_sqS_IPV6_q @ 0x1C0137050
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0137774 (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sqS_IPV6_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  const wchar_t *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v8; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  const wchar_t *v10; // [rsp+B8h] [rbp+30h]
  __int64 v11; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  v11 = va_arg(va1, _QWORD);
  v4 = v10;
  if ( v10 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v10[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !v10 )
    v4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e675aa32cfe734063949331e7cbc9d44_Traceguids,
           24LL,
           "WfpAleLogEndpointNrtRecordInfo",
           31LL,
           (__int64 *)va,
           8LL,
           v4,
           v6,
           v11,
           16LL,
           va1,
           8LL,
           0LL);
}
