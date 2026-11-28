/*
 * XREFs of TxfNewFileCreate @ 0x1C01859D0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C002D328 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01722AC (TxfAddTxfFileIdInternal.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0173B74 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0173DE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0173E90 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C01740E8 (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C017415C (TxfGenerateTxfFileId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0174F2C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rsi
  LONGLONG v12; // rbx
  unsigned __int16 *v13; // rdi
  _WORD *PoolWithTag; // r14
  __int16 v15; // ax
  __int64 v16; // rbx
  __int16 v17; // cx
  __int64 v18; // rbx
  int v19; // edi
  ULONG v20; // edx
  __int16 v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  unsigned __int16 *v24; // rbx
  int v25; // r8d
  int v26; // r9d
  CLFS_LSN v27; // [rsp+40h] [rbp-158h]
  _WORD v28[2]; // [rsp+74h] [rbp-124h] BYREF
  int v29; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int16 *v30; // [rsp+80h] [rbp-118h] BYREF
  CLFS_LSN v31; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp-108h]
  LONGLONG v33; // [rsp+98h] [rbp-100h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-F8h] BYREF
  volatile signed __int32 *v35; // [rsp+A8h] [rbp-F0h] BYREF
  _WORD *v36; // [rsp+B0h] [rbp-E8h]
  _QWORD *v37; // [rsp+B8h] [rbp-E0h]
  _WORD *v38; // [rsp+C0h] [rbp-D8h] BYREF
  _WORD *v39; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v40; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-B8h]
  __int64 v42; // [rsp+E8h] [rbp-B0h]
  CLFS_WRITE_ENTRY v43[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v37 = a2;
  v32 = a6;
  v41 = a9;
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v11 = *(_QWORD *)(a8 + 168);
  v12 = *(_QWORD *)(a1 + 392);
  v33 = v12;
  v34 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  LOWORD(v40) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v40 + 1) = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v32 = 0LL;
LABEL_4:
    v13 = (unsigned __int16 *)&v40;
    goto LABEL_5;
  }
  v13 = (unsigned __int16 *)(a5 + 16);
  v32 = (unsigned __int16 *)&v40;
  v12 = v33;
LABEL_5:
  v30 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 320), &v34);
  v29 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x67667854u);
  v36 = PoolWithTag;
  v43[0].Buffer = PoolWithTag;
  v43[0].ByteLength = 200;
  v28[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v15 = *PoolWithTag;
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
  {
    v15 |= 2u;
    *PoolWithTag = v15;
  }
  *PoolWithTag = v15 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  v16 = v34;
  *((_QWORD *)PoolWithTag + 1) = v34;
  PoolWithTag[98] |= (*(_DWORD *)(v11 + 176) & 0x10000000) != 0;
  v17 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v17;
  PoolWithTag[98] = v17 | 2;
  v42 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v42 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v43, (int)v28, (int)&v29, (__int64)(PoolWithTag + 48), v37);
  *((_QWORD *)PoolWithTag + 10) = v16;
  TxfFillLogRecFileNameAttribute(
    (int)v43,
    (int)v28,
    (int)&v29,
    (__int64)(PoolWithTag + 56),
    v11,
    (__int64)v13,
    (__int64)v32,
    1);
  v18 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 96), *(_DWORD *)(v11 + 280));
  v35 = (volatile signed __int32 *)v18;
  v19 = v29;
  TxfAddLogRecAlignment((__int64)v43, v28, &v29, 8u);
  *((_DWORD *)PoolWithTag + 47) = v29;
  v20 = *(_DWORD *)(v18 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v20;
  v21 = v28[0];
  v22 = v28[0];
  v43[v22].ByteLength = v20;
  v43[v22].Buffer = (PVOID)(v18 + 28);
  v28[0] = v21 + 1;
  v31 = TxfTransWriteLogArray(
          v33,
          v43,
          (unsigned __int16)(v21 + 1),
          0,
          a1,
          1,
          1,
          v19 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v36 = 0LL;
  v23 = v37;
  TxfAddTxfFileIdInternal(a1, v11, (__int64)v37, &v34, 0, (__int64)&v31, v41);
  v24 = v30;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v23, v11, v30, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v31.ullOffset = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    v27.ullOffset = (ULONGLONG)&v31;
    TxfUpdateTxfDataAttributeMembers(a1, v11, v25, v26);
  }
  NtfsDereferenceSharedSecurity(&v35);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v11,
    (__int64)v23,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v24,
    v32,
    v27.ullOffset,
    &v38,
    &v39,
    &v30,
    &v33,
    0LL);
  *v38 |= 0x10u;
  if ( v39 )
    *v39 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23[64] + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 328) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 328) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
}
