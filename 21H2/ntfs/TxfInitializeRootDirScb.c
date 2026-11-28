/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C018DBE0
 * Callers:
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02621FC (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     TxfReadTxfEpoch @ 0x1C01880E8 (TxfReadTxfEpoch.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, LARGE_INTEGER *a2, __int64 a3)
{
  char v6; // r15
  __int64 *v7; // r14
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // eax
  NTSTATUS v11; // edi
  __int64 v12; // rcx
  int v13; // [rsp+54h] [rbp-A4h] BYREF
  LARGE_INTEGER *v14; // [rsp+58h] [rbp-A0h]
  __int64 v15[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v16 = a3;
  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  v6 = 0;
  v13 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, a2[2], 1, &v16, a2[11].QuadPart);
    if ( Status < 0 )
    {
      v11 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3342610LL);
      }
      ExRaiseStatus(v11);
    }
  }
  NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
  v7 = (__int64 *)&a2[12];
  if ( !a2[12].QuadPart )
  {
    v14 = a2 + 12;
    NtfsInitializeDirectory(a1, (__int64)&a2[12]);
    NtfsIncrementCloseCounts(*v7, a2 == *(LARGE_INTEGER **)(a2[2].QuadPart + 6296), 0);
    if ( NtfsLookupInFileRecord(a1, v16, (_DWORD *)(v16 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v15[0], v9);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v15);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v14 = 0LL;
  }
  if ( TxfReadTxfEpoch(a1, v16, &v13) )
  {
    v10 = v13;
    if ( !v13 )
      v10 = 1;
    a2[73].LowPart = v10;
  }
  else
  {
    a2[73].LowPart = 1;
  }
  if ( !*(_WORD *)(*v7 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 624));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, v16, 0);
  NtfsCleanupAttributeContext(v12, v15);
  if ( v6 )
  {
    if ( v16 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
    }
  }
}
