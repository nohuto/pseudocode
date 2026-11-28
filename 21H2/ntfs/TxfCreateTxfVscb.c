/*
 * XREFs of TxfCreateTxfVscb @ 0x1C017DC74
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0058A5C (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02727E8 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     Feature_1982758202__private_IsEnabledDeviceUsage @ 0x1C0036064 (Feature_1982758202__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     RtlUShortAdd @ 0x1C00560A0 (RtlUShortAdd.c)
 *     TxfGetFcbInfo @ 0x1C0162168 (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C017DF84 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 *FcbInfo; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 328LL) + 136LL), 1u);
  TableContext = ExAllocateFromNPagedLookasideList(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 512);
  if ( a3 && (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a2 + 240) == 128 )
    TxfLoadVscbFileSizes(a1, TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    TxfCompareChangeEntries,
    TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  if ( (unsigned int)Feature_1982758202__private_IsEnabledDeviceUsage() )
  {
    FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0, a4);
    *((_QWORD *)TableContext + 13) = FcbInfo;
    if ( !FcbInfo )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2641940LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 2641940LL);
    }
    if ( RtlUShortAdd(*((_WORD *)FcbInfo + 38), 1u, (USHORT *)FcbInfo + 38) < 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 328LL) + 136LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225621LL, 2641953LL);
      NtfsRaiseStatusInternal(a1, -1073741675, 0, 0, 2641953LL);
    }
  }
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v11 = *(_QWORD *)(a2 + 512);
  v12 = *(_QWORD *)(v11 + 56);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
    v11 = *(_QWORD *)(a2 + 512);
  }
  *(_QWORD *)(v11 + 56) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  if ( !(unsigned int)Feature_1982758202__private_IsEnabledDeviceUsage() )
  {
    v13 = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0, a4);
    *((_QWORD *)TableContext + 13) = v13;
    ++*((_WORD *)v13 + 38);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 328LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 328LL) + 136LL));
  return TableContext;
}
