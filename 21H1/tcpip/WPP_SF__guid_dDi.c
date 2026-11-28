/*
 * XREFs of WPP_SF__guid_dDi @ 0x1C01B9A24
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B82E8 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_dDi(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v7; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
           43LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           8LL,
           0LL);
}
