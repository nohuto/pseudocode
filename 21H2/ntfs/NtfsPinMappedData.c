/*
 * XREFs of NtfsPinMappedData @ 0x1C00E0778
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C004AAC8 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0053D24 (NtfsUpdateRepairConfigurationFlags.c)
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00D822C (NtfsDeleteAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C00DCCF4 (InsertSimpleRoot.c)
 *     NtfsChangeAttributeSize @ 0x1C00DD148 (NtfsChangeAttributeSize.c)
 *     PruneIndex @ 0x1C00DE1A0 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00DE910 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00DEB6C (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddNameToParent @ 0x1C0121364 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AD29C (NtfsUpdateVolumeInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329301LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &v8, a4, *(_DWORD *)(a1 + 12) & 1, a5);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
  return result;
}
