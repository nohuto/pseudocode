/*
 * XREFs of WPP_SF_S_IPV6_d @ 0x1C01352D0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004B4C0 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_S_IPV6_d(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, ...)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a2;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
           v5,
           a4,
           v7,
           a5,
           16LL,
           va,
           4LL,
           0LL);
}
