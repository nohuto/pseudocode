/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C004A344
 * Callers:
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsInsertHashEntry @ 0x1C012BD58 (NtfsInsertHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_11af5e9cca893cd90edacee8a0f3c1cd_Traceguids);
}
