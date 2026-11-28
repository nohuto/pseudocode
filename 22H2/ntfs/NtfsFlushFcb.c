/*
 * XREFs of NtfsFlushFcb @ 0x1C020F500
 * Callers:
 *     NtfsHandlePagingFile @ 0x1C001A150 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1C0256DE0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01525EC (NtfsFlushFcbFileRecords.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  char v6; // bp
  _QWORD *NextChildScb; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 i; // rdx
  _QWORD *result; // rax
  _QWORD *v19; // rbx
  NTSTATUS v20[10]; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  *(_OWORD *)v20 = 0LL;
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
  if ( NextChildScb || (NtfsFlushFcbFileRecords(a1, a2, 1), (NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1)) != 0LL) )
  {
    do
    {
      v8 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
      v9 = v8;
      if ( *((_DWORD *)NextChildScb + 60) == 32 && v8 )
      {
        v10 = NextChildScb + 19;
        v11 = *v10;
        if ( *(_QWORD **)(*v10 + 8LL) != v10
          || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10)
          || (*v12 = v11, *(_QWORD *)(v11 + 8) = v12, v13 = *(_QWORD **)(a2 + 72), *v13 != a2 + 64) )
        {
          __fastfail(3u);
        }
        *v10 = a2 + 64;
        v10[1] = v13;
        *v13 = v10;
        *(_QWORD *)(a2 + 72) = v10;
      }
      else
      {
        if ( (NextChildScb[62] & 0x1000040) == 0 )
        {
          v14 = NextChildScb[64];
          if ( !v14 || (*(_DWORD *)(v14 + 24) & 6) == 0 )
          {
            v20[0] = NtfsFlushUserStream(a1, (__int64)NextChildScb, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, v20);
            if ( (NextChildScb[23] & 0x200) != 0 )
              NtfsWriteFileSizes(a1, (__int64)NextChildScb, 0LL, 1, 1, 1);
            v9 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
          }
        }
        if ( !v9 )
        {
          NtfsFlushFcbFileRecords(a1, a2, 1);
          v9 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
        }
        if ( (a3 & 1) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
          v15 = NextChildScb[34];
          if ( v15 && *(_QWORD *)(v15 + 32) )
            MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v15 + 16), MmFlushForWrite);
          if ( NextChildScb[33]
            && !*((_DWORD *)NextChildScb + 48)
            && (NextChildScb[62] & 0x100000) == 0
            && (NextChildScb[23] & 0x400) == 0
            && (*(_DWORD *)(NextChildScb[21] + 4LL) & 0x20100) == 0 )
          {
            NtfsDeleteInternalAttributeStream(a1, (__int64)NextChildScb, 1, 0);
          }
          v16 = NextChildScb[34];
          if ( v16 && *(_QWORD *)(v16 + 16) )
            NtfsPurgeCacheSection(a1, NextChildScb, 0LL, 0, 0);
          if ( (a3 & 2) != 0 )
          {
            NtfsUnloadNtfsMcbRange(NextChildScb + 48, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
            if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0
              && *(_DWORD *)(a2 + 8) >= 0x10u
              && *((_DWORD *)NextChildScb + 60) == 128 )
            {
              if ( !*((_WORD *)NextChildScb + 124) )
                v6 = 1;
              if ( (NextChildScb[23] & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)NextChildScb + 46, 0xFFFFFDDF);
            }
          }
          NtfsDecrementScbCloseCount(NextChildScb);
          v9 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
        }
      }
      NextChildScb = v9;
    }
    while ( v9 );
    if ( v6 && (*(_DWORD *)(a2 + 4) & 8) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFF7);
  }
  for ( i = 0LL; ; i = (__int64)v19 )
  {
    result = NtfsGetNextChildScb(a2, i, 0);
    v19 = result;
    if ( !result )
      break;
    if ( (result[23] & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)result);
  }
  return result;
}
