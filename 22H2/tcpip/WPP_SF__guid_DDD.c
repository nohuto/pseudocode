/*
 * XREFs of WPP_SF__guid_DDD @ 0x1C01B81F8
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01B6D4C (FseProcessIncomingMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_DDD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5; // [rsp+70h] [rbp-18h] BYREF
  int v6[4]; // [rsp+78h] [rbp-10h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = 32;
  v6[0] = 1024;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v6,
           4LL,
           &v5,
           4LL,
           0LL);
}
