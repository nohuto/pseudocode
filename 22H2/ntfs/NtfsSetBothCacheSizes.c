/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C0021448
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0017278 (NtfsRestoreScbSnapshots.c)
 *     NtfsPostWriteProcessing @ 0x1C001A938 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014376C (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationForward @ 0x1C01E93B0 (NtfsDeleteAllocationForward.c)
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 *     NtfsOffloadUpdateScb @ 0x1C0218A7C (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  int v7; // ecx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER AllocationSize; // rax
  struct _CC_FILE_SIZES v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 264);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 24LL) )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a4 + 176);
    v10 = *(_OWORD *)&a3->AllocationSize.LowPart;
    AllocationSize = a3->AllocationSize;
    v12.ValidDataLength.QuadPart = a3->ValidDataLength.QuadPart;
    *(_OWORD *)&v12.AllocationSize.LowPart = __PAIR128__(*((unsigned __int64 *)&v10 + 1), AllocationSize.QuadPart);
    v12.AllocationSize.QuadPart = AllocationSize.QuadPart - *(_QWORD *)(v9 + 1952);
    v12.FileSize.QuadPart = *((_QWORD *)&v10 + 1) - *(_QWORD *)(v9 + 1952);
    return (unsigned int)NtfsSetCcFileSizes(v5, a4, &v12);
  }
  else
  {
    v7 = CcSetFileSizesEx(v5, a3);
    if ( v7 < 0 )
    {
      if ( *(_DWORD *)(a4 + 204) )
        ExRaiseStatus(v7);
    }
  }
  return (unsigned int)v7;
}
