/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C01929E8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0192430 (IgmpReceiveDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8bdbd989b5973a7ce7ebefb15acd8c35_Traceguids,
           12LL,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
