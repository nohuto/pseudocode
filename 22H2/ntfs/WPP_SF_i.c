/*
 * XREFs of WPP_SF_i @ 0x1C00423CC
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DE64 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_i(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7877f2081e7f37d3d29461e1216f3325_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
