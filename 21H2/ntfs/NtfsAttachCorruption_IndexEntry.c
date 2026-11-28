/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x1C020043C
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0002ED0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0201468 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0201EE4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0204BC8 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0204C60 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        void *a7)
{
  unsigned __int16 v8; // bx
  __int64 v9; // r15
  char v10; // r11
  __int64 v11; // r14
  __int64 v12; // rdx
  int v13; // edi
  int v14; // r9d
  char v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+20h] [rbp-78h]
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v18 = 0;
  v11 = a1 + 360;
  v12 = *(_QWORD *)(a5 + 168);
  v19 = v12;
  if ( ((*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v13 = -1073741823;
    goto LABEL_15;
  }
  v16 = 1;
  v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, v16);
  if ( v13 >= 0 )
  {
    v18 = 1;
    v13 = NtfsInitializeCorruptionRecordHeader(v11, v8);
    if ( v13 < 0 )
      goto LABEL_15;
    LOBYTE(v17) = *(_WORD *)(a5 + 248) >> 1;
    v13 = NtfsBuildCorruptionDesc_IndexEntry(
            v11,
            a5,
            *(_QWORD *)(v19 + 8),
            *(_DWORD *)(a5 + 240),
            v17,
            *(void **)(a5 + 256),
            a6,
            a7);
    if ( v13 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v14);
      NtfsTestCorruptionLru(v9, v11);
    }
  }
  v10 = v18;
LABEL_15:
  if ( v13 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v13;
}
