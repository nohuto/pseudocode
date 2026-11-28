/*
 * XREFs of WPP_SF_h @ 0x1C011DF74
 * Callers:
 *     RawCleanupAf @ 0x1C011DE50 (RawCleanupAf.c)
 *     RawInitializeAf @ 0x1C011DEC0 (RawInitializeAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_h(__int64 a1, unsigned __int16 a2, __int64 a3, __int16 a4)
{
  __int16 v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int16 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b950cdfda97634f0e3d231c417406f79_Traceguids,
           a2,
           &v5,
           2LL,
           0LL);
}
