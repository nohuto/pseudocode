/*
 * XREFs of TxfFsctlRollforwardRedo @ 0x1C025EA90
 * Callers:
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRollforwardRedo @ 0x1C01ACD28 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 */

__int64 __fastcall TxfFsctlRollforwardRedo(_DWORD *a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  const CLFS_LSN *v7; // rdi
  unsigned int v8; // ebx
  __int64 v10; // r8
  CLFS_RECORD_INDEX v11; // edx
  CLFS_LSN *v12; // rbx
  _QWORD *v13; // r12
  CLFS_RECORD_INDEX idxRecord; // eax

  v7 = *(const CLFS_LSN **)(a2 + 312);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2690505LL);
  if ( a3 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7[3].ullOffset + 912), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) == 1 )
    {
      v11 = *(_DWORD *)(a3 + 24);
      if ( (v11 & 0xFFFFFFFC) != 0 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690545LL;
        goto LABEL_11;
      }
      v12 = (CLFS_LSN *)((a3 + 8) & -(__int64)((v11 & 1) != 0));
      v13 = (_QWORD *)(a3 & -(__int64)((v11 & 2) != 0));
      if ( v13 )
      {
        if ( v12 )
        {
          v8 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_40;
          v10 = 2690561LL;
          goto LABEL_11;
        }
      }
      else if ( v12 && ClfsLsnLess(v12, v7 + 51) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690572LL;
        goto LABEL_11;
      }
      if ( v13 && (ClfsLsnInvalid(v7 + 54) || *v13 < (signed __int64)v7[55].ullOffset) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690586LL;
        goto LABEL_11;
      }
      if ( !v12 || !ClfsLsnInvalid(v7 + 54) && !ClfsLsnLess(v12, v7 + 54) )
      {
        idxRecord = v7[16].offset.idxRecord;
        if ( (idxRecord & 8) == 0 )
        {
          TxfCleanTxfDir(a1, (__int64)v7);
          idxRecord = v7[16].offset.idxRecord;
        }
        v7[16].offset.idxRecord = idxRecord | 8;
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v8 = TxfRollforwardRedo((__int64)v7, v12, v13);
        if ( !v8 )
        {
          *(CLFS_LSN *)(a3 + 16) = v7[56];
          *a4 = 32;
        }
        goto LABEL_40;
      }
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690600LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) != 2 )
      {
        v8 = -1072103419;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v10 = 2690533LL;
        goto LABEL_11;
      }
      v8 = 1075380276;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690528LL;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
LABEL_40:
    a1[1] &= ~0x200u;
    ExReleaseResourceLite((PERESOURCE)(v7[3].ullOffset + 912));
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2690509LL);
  return v8;
}
