/*
 * XREFs of NtfsAllocateClusters @ 0x1C01162E8
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00DC0CC (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11)
{
  return NtfsAllocateClustersPriv(a1, a5, a6, a7, a8, a9, a10, a11);
}
