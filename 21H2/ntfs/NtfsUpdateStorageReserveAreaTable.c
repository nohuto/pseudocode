/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0
 * Callers:
 *     NtfsPersistStorageReserveChanges @ 0x1C00CC2A0 (NtfsPersistStorageReserveChanges.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTelemetrySRATState @ 0x1C014DE80 (NtfsTelemetrySRATState.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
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
  unsigned int v11; // r12d
  unsigned int v12; // r14d
  bool v13; // zf
  __int64 v14; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18[19]; // [rsp+70h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h]

  Source2 = 0LL;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  memset(v18, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v17 = RollbackStructByType[5];
  else
    v17 = 0LL;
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
          128,
          &NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v18) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v18);
      memset(v18, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v5,
        0x80u,
        (UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
        v7,
        v8,
        0,
        0LL,
        1,
        (PVOID *)v18);
    }
    goto LABEL_33;
  }
  if ( v4 )
  {
    if ( *(_BYTE *)(v18[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v18);
        if ( v18[5] )
        {
          LODWORD(Size) = 0;
          v10 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  &NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  Size,
                  (__int64)v18);
        }
        else
        {
          v10 = NtfsLookupInFileRecord(a1, v5, 0LL, 128, &NtfsStorageReserveAreaTableName, 0LL, 0, 0LL, 0, (__int64)v18);
        }
      }
      while ( v10 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v18);
    }
    goto LABEL_33;
  }
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v18);
  v11 = RtlCompareMemory(v7, Source2, 0LL);
  v12 = v8 - v11;
  if ( !v8 )
  {
    while ( v12 && v7[v12 - 1 + v11] == *((_BYTE *)Source2 + v12 + v11 - 1) )
      --v12;
  }
  if ( v18[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v18[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  v13 = v8 == 0;
  if ( v8 )
  {
LABEL_30:
    NtfsChangeAttributeValue(a1, v5, v11, (char *)&v7[v11], v12, !v13, 1, 0, 0, v18);
LABEL_33:
    NtfsTelemetrySRATState(v17, a2);
    goto LABEL_34;
  }
  if ( v12 )
  {
    v13 = v8 == 0;
    goto LABEL_30;
  }
LABEL_34:
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v14, v18);
  return 0LL;
}
