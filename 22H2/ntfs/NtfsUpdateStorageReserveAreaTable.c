/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC
 * Callers:
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000BAA0 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsTelemetrySRATState @ 0x1C0157C8C (NtfsTelemetrySRATState.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  UCHAR *v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rcx
  char v10; // al
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // edx
  bool v15; // zf
  __int64 v16; // rcx
  size_t v18; // [rsp+38h] [rbp-D0h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  PVOID v20[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+118h] [rbp+10h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h] BYREF

  Source2 = 0LL;
  v21 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v20, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v19 = RollbackStructByType[5];
  else
    v19 = 0LL;
  v7 = *(UCHAR **)(a2 + 9944);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 9940);
    *(_DWORD *)v7 = RtlComputeCrc32(0, v7 + 6, *((unsigned __int16 *)v7 + 2) - 6);
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v4 = 1;
  }
  NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          v5,
          (_DWORD *)(v5 + 8),
          0x80u,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v20) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v20);
      memset(v20, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v5,
        0x80u,
        (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
        v7,
        v8,
        0,
        0LL,
        1,
        v20);
    }
    goto LABEL_35;
  }
  if ( v4 )
  {
    if ( *((_BYTE *)v20[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v20);
        if ( v20[5] )
        {
          LODWORD(v18) = 0;
          v10 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v18,
                  (__int64)v20);
        }
        else
        {
          v10 = NtfsLookupInFileRecord(
                  a1,
                  v5,
                  0LL,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v20);
        }
      }
      while ( v10 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v20);
    }
    goto LABEL_35;
  }
  NtfsMapAttributeValue(a1, v5, &Source2, &v21, &Bcb, v20);
  v11 = v21;
  if ( v8 < v21 )
    v11 = v8;
  v12 = RtlCompareMemory(v7, Source2, v11);
  v13 = v8 - v12;
  v14 = v21;
  if ( v8 == v21 )
  {
    while ( v13 && v7[v13 - 1 + v12] == *((_BYTE *)Source2 + v13 + v12 - 1) )
      --v13;
  }
  if ( v20[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v14 = v21;
    }
  }
  else
  {
    v20[2] = Bcb;
    Bcb = 0LL;
  }
  v15 = v8 == v14;
  if ( v8 != v14 )
  {
LABEL_32:
    NtfsChangeAttributeValue(a1, v5, v12, (char *)&v7[v12], v13, !v15, 1, 0, 0, (__int64 *)v20);
LABEL_35:
    NtfsTelemetrySRATState(v19, a2);
    goto LABEL_36;
  }
  if ( v13 )
  {
    v15 = v8 == v14;
    goto LABEL_32;
  }
LABEL_36:
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v16, v20);
  return 0LL;
}
