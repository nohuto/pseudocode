/*
 * XREFs of WPP_SF_HID @ 0x1C013EB74
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C013ED20 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_HID(__int64 a1, __int64 a2, __int64 a3, __int16 a4, ...)
{
  __int16 v5; // [rsp+88h] [rbp+20h] BYREF
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int16 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9f7f6f11098a3873ac9e6441cd0a402f_Traceguids,
           10LL,
           &v5,
           2LL,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
