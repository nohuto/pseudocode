/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C01529F0
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C023EEE4 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C024FDB0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSeekNextRm @ 0x1C010C7E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C010C878 (TxfSeekFirstRM.c)
 *     NtfsAcquireSystemFile @ 0x1C0152CC4 (NtfsAcquireSystemFile.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  char v5; // si
  char v7; // r15
  int v8; // r12d
  bool v9; // r13
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  char v14; // dl
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  volatile signed __int32 *j; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v26; // rsi
  _QWORD *NextChildScb; // rax
  bool v28; // zf
  struct _ERESOURCE *v29; // rcx
  volatile signed __int32 *v30; // [rsp+20h] [rbp-58h] BYREF
  PVOID RestartKey; // [rsp+28h] [rbp-50h] BYREF
  char v32; // [rsp+88h] [rbp+10h]
  char v33; // [rsp+90h] [rbp+18h]
  int v34; // [rsp+98h] [rbp+20h]

  v30 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v33 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 12) |= 1u;
  v32 = a3 & 1;
  v9 = (a3 & 8) != 0;
  v10 = a3 & 0x20;
  LOBYTE(a3) = 1;
  v34 = v10;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  RestartKey = 0LL;
  while ( !v5 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v11 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    v12 = (__int64)v11;
    if ( v11 )
      v12 = v11[1];
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 320);
      v14 = 0;
      if ( v13 )
      {
        for ( i = *(_QWORD *)(v13 + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v14 = 1;
            break;
          }
        }
      }
      v15 = v14;
      if ( (*(_DWORD *)(v12 + 4) & 0x40000000) != 0 )
        v15 = 1;
      if ( v15 )
      {
        if ( v7 )
        {
          v5 = v33;
          goto LABEL_11;
        }
LABEL_25:
        v5 = v33;
      }
      else
      {
        v5 = v33;
        if ( !v7 )
        {
LABEL_11:
          v16 = *(_DWORD *)(v12 + 4);
          if ( (v16 & 0x100) == 0 )
          {
            if ( (v16 & 0x60000) == 0x20000 )
            {
              if ( !v8 )
              {
                if ( v5 )
                  goto LABEL_13;
                *(_QWORD *)(v12 + 304) = v4;
                v4 = v12;
              }
            }
            else
            {
LABEL_13:
              if ( *(_QWORD *)(v12 + 112) && (v8 && *(_QWORD *)(v12 + 320) || v34 && (*(_DWORD *)(v12 + 16) & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
              if ( v32 || (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v12, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
                v26 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v12, v26, 0);
                  v26 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
                v28 = v26 == 0;
                v5 = v33;
                if ( !v28 )
                {
                  NtfsReleaseFcbEx(a1, v12, 0);
                  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( !v7 )
      {
        RestartKey = 0LL;
        v7 = 1;
        goto LABEL_25;
      }
      v7 = 0;
      v33 = 1;
      v5 = 1;
    }
  }
  if ( v4 )
  {
    v12 = v4;
    v4 = *(_QWORD *)(v4 + 304);
    goto LABEL_11;
  }
  TxfSeekFirstRM(a2, &v30);
  for ( j = v30; v30; j = v30 )
  {
    v19 = *((_QWORD *)j + 10);
    if ( v19 )
    {
      if ( v8 )
      {
        v29 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 168) + 112LL);
        if ( v29 )
          ExAcquireResourceExclusiveLite(v29, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)j + 10) + 168LL), 0LL, 1);
    }
    TxfSeekNextRm(&v30);
  }
  v20 = (_QWORD *)(a2 + 208);
  while ( v20 != (_QWORD *)(a2 + 40) )
  {
    v21 = *--v20;
    if ( *v20 && v21 != *(_QWORD *)(a2 + 72) && v21 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v17) = v9;
      NtfsAcquireSystemFile(a1, v21, v17);
    }
  }
  v22 = *(_QWORD *)(a2 + 48);
  if ( v22 )
  {
    LOBYTE(v17) = v9;
    NtfsAcquireSystemFile(a1, v22, v17);
  }
  v23 = *(_QWORD *)(a2 + 72);
  if ( v23 )
  {
    LOBYTE(v17) = v9;
    NtfsAcquireSystemFile(a1, v23, v17);
  }
  result = 1LL;
  ++*(_DWORD *)(a2 + 4856);
  return result;
}
