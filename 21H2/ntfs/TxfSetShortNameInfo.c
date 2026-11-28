/*
 * XREFs of TxfSetShortNameInfo @ 0x1C02603A0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C002D7F4 (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0173DE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0173E90 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0173FC8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0174F2C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7,
        __int64 a8)
{
  LONGLONG v10; // r13
  __int16 *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int16 *v20; // r12
  __int64 v21; // r13
  __int64 v22; // rdx
  __int16 v23; // ax
  int v24; // r8d
  __int16 v25; // cx
  _WORD *v26; // rcx
  __int16 v27; // ax
  int v28; // edx
  __int16 v29; // ax
  __int64 v30; // [rsp+20h] [rbp-138h]
  __int64 v31; // [rsp+20h] [rbp-138h]
  __int64 v32; // [rsp+40h] [rbp-118h]
  _WORD v33[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v34; // [rsp+74h] [rbp-E4h] BYREF
  int v35; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+7Ch] [rbp-DCh] BYREF
  _WORD *v37; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-D0h]
  unsigned __int16 *v39; // [rsp+90h] [rbp-C8h]
  CLFS_LSN v40; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 SnappedDupInfo; // [rsp+A8h] [rbp-B0h]
  _QWORD v43[2]; // [rsp+B0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v44[5]; // [rsp+C0h] [rbp-98h] BYREF

  v39 = a4;
  v38 = a3;
  v10 = *(_QWORD *)(a1 + 392);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v41 = 0LL;
  v43[0] = 0LL;
  v37 = 0LL;
  v35 = 0;
  v36 = 0;
  v34 = 180;
  PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x66667854u);
  v43[1] = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 180;
  v33[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = *PoolWithTag;
  if ( (*(_DWORD *)(v10 + 16) & 0x2000000) != 0 )
  {
    v12 |= 2u;
    *PoolWithTag = v12;
  }
  *PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[86] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v13 = PoolWithTag[86] | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v13;
  v14 = v13 | (a5 != 0LL ? 0x10 : 0);
  PoolWithTag[86] = v14;
  v15 = v14 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v15;
  PoolWithTag[86] = v15 | (v39 == 0LL ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v33, (int)&v34, (__int64)(PoolWithTag + 40), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v44,
    (int)v33,
    (int)&v34,
    (__int64)(PoolWithTag + 48),
    a8,
    (__int64)v38,
    (__int64)v39,
    v39 != 0LL);
  if ( a5 )
    TxfAddUnicodeStringToLogRec((__int64)v44, v33, &v34, PoolWithTag + 84, a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v40 = TxfTransWriteLogArray(
          v10,
          v44,
          v33[0],
          0,
          a1,
          1,
          1,
          v34 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2[21],
    v16,
    v17,
    v30,
    0,
    ~(*(_DWORD *)(a2[21] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64 *)&v40,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v18,
    v19,
    v31,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    (__int64 *)&v40,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v20 = v38;
    v21 = SnappedDupInfo;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      SnappedDupInfo,
      a6,
      v38,
      a5,
      v32,
      &v41,
      &v37,
      &v35,
      &v36,
      0LL);
    v22 = v41;
    v23 = *(_WORD *)v41 & 3;
    if ( v23 != 2 )
    {
      if ( v23 == 1 )
        v22 = *(_QWORD *)(v41 + 8);
      else
        v22 = 0LL;
    }
    v24 = v35;
    if ( v35 || (*(_BYTE *)v22 & 0x20) != 0 )
    {
      v25 = *(_WORD *)v22 | 0x20;
      *(_WORD *)v22 = v25;
      if ( v24 )
      {
        v25 |= 0x10u;
        *(_WORD *)v22 = v25;
      }
      if ( (v25 & 0x80u) == 0 )
      {
        *(_QWORD *)(v22 + 36) = *(_QWORD *)(a8 + 8);
        *(_QWORD *)(v22 + 16) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v22 = v25 | 0x80;
      }
    }
    if ( v36 || (*(_BYTE *)v37 & 0x20) != 0 )
      *v37 |= 0xE0u;
    *v37 &= ~0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[64] + 64LL) + 136LL));
  }
  else
  {
    v20 = v38;
    v21 = SnappedDupInfo;
  }
  if ( v39 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      v21,
      a6,
      v20,
      v39,
      v32,
      v43,
      &v37,
      &v35,
      &v36,
      0LL);
    v26 = (_WORD *)v43[0];
    v27 = *(_WORD *)v43[0] & 3;
    if ( v27 != 2 )
    {
      if ( v27 == 1 )
        v26 = *(_WORD **)(v43[0] + 8LL);
      else
        v26 = 0LL;
    }
    v28 = v35;
    if ( v35 || (*(_BYTE *)v26 & 0x20) != 0 )
    {
      v29 = *v26 | 0x20;
      *v26 = v29;
      if ( v28 )
        *v26 = v29 | 0x10;
    }
    *v37 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[64] + 64LL) + 136LL));
  }
}
