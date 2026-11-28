/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C02621FC
 * Callers:
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0264444 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00EB4B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsIsFileDeleteable @ 0x1C0156F88 (NtfsIsFileDeleteable.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0283398 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  LARGE_INTEGER *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 QuadPart; // rdx
  __int64 v17; // [rsp+88h] [rbp-A8h]
  char v18; // [rsp+D8h] [rbp-58h]
  char v19; // [rsp+140h] [rbp+10h] BYREF
  int v20; // [rsp+150h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(v6 + 6296);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 320) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2692241LL);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v10 = *(_QWORD *)(v8 + 320);
    if ( v10 != *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6296LL)
      || (v11 = *(_DWORD *)(v8 + 8), v11 == 5)
      || *(_DWORD *)(v10 + 88) == v11
      || *(_DWORD *)(v8 + 20) > 1u
      || !NtfsIsFileDeleteable(a1, v8, &v19) )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692277LL;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (_QWORD *)(v8 + 8), 1);
        v13 = *(LARGE_INTEGER **)(v8 + 320);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13[3].QuadPart + 912), 1u);
        v18 = 1;
        v13[73].LowPart = 1;
        TxfInitializeRootDirScb(a1, v13, v8);
        TxfAddTxfDataAttribute(a1, (__int64)v13, v8, 0, 1, 0, 0LL);
        if ( a3 )
        {
          v13[73].LowPart = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (__int64 *)(a3 + 24),
            (__int64 *)(a3 + 32),
            (__int64 *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, &v13[73]);
        }
        TxfInitializeTxfDir((_DWORD *)a1, v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        v13[16].LowPart |= 1u;
        goto LABEL_25;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692294LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v12);
      }
    }
    v13 = 0LL;
    v20 = -1073741811;
LABEL_25:
    if ( v13 )
    {
      QuadPart = v13[12].QuadPart;
      if ( QuadPart )
      {
        NtfsDecrementCloseCounts(a1, QuadPart, 0LL, 0, 0, 1, 0LL);
        v13[12].QuadPart = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, v8, 0);
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(v13[3].QuadPart + 912));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692232LL);
  return 3221225634LL;
}
