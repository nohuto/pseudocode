/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C0123B80
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00191A0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002F508 (TxfSecureMetadata.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     NtfsReplaceFileEas @ 0x1C0107A44 (NtfsReplaceFileEas.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C011E73C (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0125F24 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsUpgradeSecurity @ 0x1C018E2A4 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EE0BC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EE230 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F2A58 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020D9B4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C02382C0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199475, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B33LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199475LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199475LL);
    }
    v8 = *(_DWORD *)(v18[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199491, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v18[0], (_LIST_ENTRY *)0xF800030B43LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199491LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199491LL);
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
      LODWORD(v19[6]) = *(_DWORD *)(a2 + 256);
      HIDWORD(v19[6]) = *(_DWORD *)(a2 + 272);
      v19[8] = *(_QWORD *)(a2 + 280);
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
