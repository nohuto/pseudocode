/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C0016CE0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0186460 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, _DWORD *a3, int a4, int a5)
{
  __int64 v6; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  bool v11; // zf
  _QWORD *v12; // rdx
  __int64 v13; // rax
  KSPIN_LOCK *v14; // rbp
  _QWORD **v15; // rsi
  _QWORD *v16; // rdx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdx
  _QWORD *v19; // rsi
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --a3[47];
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 284LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 256));
  v8 = *(_DWORD *)(a2 + 192);
  if ( (!v8 || *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 608) && v8 == 1)
    && ((v9 = *(_DWORD *)(a2 + 240), v9 == 128) || v9 >= 0x1000 || !v9)
    && (v10 = *(_QWORD *)(a2 + 168), (*(_DWORD *)(v10 + 4) & 0x20100) == 0)
    && *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
  {
    v11 = *(_WORD *)(v10 + 188) == 0;
    v12 = (_QWORD *)a2;
LABEL_52:
    LOBYTE(a3) = v11;
    NtfsDeleteInternalAttributeStream(a1, v12, a3, 0LL);
  }
  else
  {
    if ( !v8 && (*(_DWORD *)(a2 + 184) & 0x40000) == 0 )
    {
      v13 = *(_QWORD *)(a2 + 272);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(KSPIN_LOCK **)(v13 + 48);
      if ( v14 )
      {
        v15 = (_QWORD **)(v14 + 2);
        if ( v14[2] || v14[1] )
        {
          KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
          v16 = *v15;
          if ( *v15 )
          {
            do
            {
              v17 = (_QWORD *)*v16;
              if ( v16[1] )
              {
                v15 = (_QWORD **)v16;
              }
              else
              {
                *v15 = v17;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v16);
              }
              v16 = v17;
            }
            while ( v17 );
          }
          v18 = (_QWORD *)v14[1];
          v19 = v14 + 1;
          if ( v18 )
          {
            do
            {
              v20 = (_QWORD *)*v18;
              if ( v18[1] )
              {
                v19 = v18;
              }
              else
              {
                *v19 = v20;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v18);
              }
              v18 = v20;
            }
            while ( v20 );
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
    a3 = *(_DWORD **)(a2 + 168);
    if ( !a3[5] )
    {
      v12 = 0LL;
      if ( (a3[1] & 0x20100) == 0 || a3[2] == 5 )
      {
        v21 = a3 + 16;
        while ( 1 )
        {
          v22 = (_QWORD *)(v12 ? v12[19] : *v21);
          v12 = v22 - 19;
          if ( v22 == v21 )
            v12 = 0LL;
          if ( !v12 )
            break;
          if ( *(_WORD *)v12 != 1796 && *((_DWORD *)v12 + 60) != 32 )
          {
            if ( *((_DWORD *)v12 + 48) || *(_WORD *)v12 == 1795 && (_QWORD *)v12[76] != v12 + 76 )
              return;
            if ( v12[33] && (v12[23] & 0x400) == 0 )
            {
              v11 = *((_WORD *)a3 + 94) == 0;
              goto LABEL_52;
            }
          }
        }
      }
    }
  }
}
