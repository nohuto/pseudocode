/*
 * XREFs of ProcessSavepointListForCurrentLogRec @ 0x1C005CCD4
 * Callers:
 *     TxfRollbackToSavepoint @ 0x1C027A8FC (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall ProcessSavepointListForCurrentLogRec(const CLFS_LSN *a1)
{
  const CLFS_LSN *v1; // rsi
  const CLFS_LSN *ullOffset; // rbx
  CLFS_LSN *v4; // rdx
  const CLFS_LSN *v5; // rcx
  CLFS_RECORD_INDEX idxRecord; // eax
  const CLFS_LSN **v7; // rax

  v1 = a1 + 40;
  ullOffset = (const CLFS_LSN *)a1[40].ullOffset;
  while ( ullOffset != v1 && !ClfsLsnGreater(a1 + 6, ullOffset - 3) )
  {
    v4 = (CLFS_LSN *)&ullOffset[-4];
    v5 = ullOffset;
    idxRecord = ullOffset[-1].offset.idxRecord;
    ullOffset = (const CLFS_LSN *)ullOffset->ullOffset;
    if ( (idxRecord & 1) == 0 )
    {
      if ( (const CLFS_LSN *)ullOffset[1].ullOffset != v5 || (v7 = (const CLFS_LSN **)v5[1].ullOffset, *v7 != v5) )
        __fastfail(3u);
      *v7 = ullOffset;
      ullOffset[1].ullOffset = (ULONGLONG)v7;
      ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v4);
    }
    _InterlockedOr((volatile signed __int32 *)&a1[2], 0x800u);
  }
}
