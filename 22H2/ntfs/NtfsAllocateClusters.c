/*
 * XREFs of NtfsAllocateClusters @ 0x1C01160DC
 * Callers:
 *     NtfsReallocateRange @ 0x1C01140A0 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C0144AB4 (NtfsAllocateAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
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
