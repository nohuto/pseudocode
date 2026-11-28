/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C01FC4D4
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB240 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C00DDCA0 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     PruneIndex @ 0x1C0126134 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C0127AA4 (DeleteFromIndex.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     InsertWithBufferSplit @ 0x1C0146100 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0146F14 (NtfsUpdateRecordAllocationContext.c)
 *     DeleteIndexBuffer @ 0x1C01490CC (DeleteIndexBuffer.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01511E8 (NtfsUpdateIndexScbFromAttribute.c)
 *     InsertSimpleRoot @ 0x1C0151F88 (InsertSimpleRoot.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015EC94 (NtfsQueryCompressedFileSize.c)
 *     NtOfsFindLastRecord @ 0x1C019DAE8 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F07BC (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FD518 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C022D928 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C022E194 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C022E5B4 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FD9A8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01FE248 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0201108 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02011A0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0202EE4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0203838 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  unsigned __int16 v10; // bx
  __int64 v11; // r13
  char v12; // r11
  __int64 v13; // r14
  int v14; // edi
  int v15; // edx
  int v16; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v19 = 0;
  v13 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    goto LABEL_15;
  }
  v18 = 1;
  v14 = NtfsInitializeCorruptionReference(a1 + 360, 0LL, 0LL, 0LL, v18);
  if ( v14 >= 0 )
  {
    v19 = 1;
    v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
    if ( v14 < 0 )
      goto LABEL_15;
    v14 = NtfsBuildCorruptionDesc_IndexAttribute(v13, v15, *(_QWORD *)a5, a7, a8, Src);
    if ( v14 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v13, a3, a4 + 1, v16);
      NtfsTestCorruptionLru(v11, v13);
    }
  }
  v12 = v19;
LABEL_15:
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v13);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
