/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00ECFF0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002EBD4 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0030204 (TxfSecureMetadata.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CC2A0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C00FFE18 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F1BFC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F1D70 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F666C (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C02115E4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C023C390 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // [rsp+28h] [rbp-110h]
  int v15; // [rsp+30h] [rbp-108h]
  int v16; // [rsp+38h] [rbp-100h]
  int v17; // [rsp+40h] [rbp-F8h]
  __int64 v18[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v19[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v18, 0, 0x58uLL);
  memset(v19, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199496, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B48LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199496LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199496LL);
    }
    v8 = *(_DWORD *)(v18[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199512, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v18[0], (_LIST_ENTRY *)0xF800030B58LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199512LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199512LL);
    }
    memmove(v19, (const void *)(v18[0] + *(unsigned __int16 *)(v18[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v19 + v8, 0, 72LL - v8);
    v9 = *(_QWORD *)(a2 + 192);
    v10 = *(_DWORD *)(a2 + 184);
    if ( *(_QWORD *)(a2 + 152) == v9 )
    {
      v9 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      *(_QWORD *)(a2 + 152) = v9;
      v10 |= 0x20u;
      *(_DWORD *)(a2 + 184) = v10;
    }
    *(_DWORD *)(a2 + 184) = v10 & 0xDFFFFFFF;
    v19[0] = *(_QWORD *)(a2 + 128);
    v19[1] = *(_QWORD *)(a2 + 136);
    v19[2] = *(_QWORD *)(a2 + 144);
    v19[3] = v9;
    LODWORD(v19[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v11 = v19[5];
    if ( a3 )
    {
      v11 = (LOBYTE(v19[5]) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10)) & 1 ^ LODWORD(v19[5]);
      LODWORD(v19[5]) = v11;
    }
    LODWORD(v19[5]) = ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 36))) & 0x30 ^ v11;
    LODWORD(v19[5]) ^= (LOWORD(v19[5]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 37) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v19[6]) = *(_DWORD *)(a2 + 264);
      HIDWORD(v19[6]) = *(_DWORD *)(a2 + 280);
      v19[8] = *(_QWORD *)(a2 + 288);
    }
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v14) = 0;
    NtfsChangeAttributeValue(a1, a2, 0LL, v19, v8, v14, v15, v16, v17, v18);
    if ( v18[2] )
    {
      CcUnpinData((PVOID)v18[2]);
      v18[2] = 0LL;
    }
    if ( v18[5] )
    {
      CcUnpinData((PVOID)v18[5]);
      v18[5] = 0LL;
    }
    if ( v18[9] )
    {
      CcUnpinData((PVOID)v18[9]);
      v18[9] = 0LL;
    }
    v12 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= v13 & *(_DWORD *)(a2 + 4);
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
