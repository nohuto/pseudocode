/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C000A3B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0009F00 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnlockNtfsMcb @ 0x1C000A6D4 (NtfsUnlockNtfsMcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsEnchainNewMcbs @ 0x1C002A53C (NtfsEnchainNewMcbs.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void NtfsMcbCleanupLruQueue()
{
  _BYTE *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r14
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  PVOID *i; // rbx
  __int64 v7; // rcx
  PVOID *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  PVOID *v12; // rcx
  void ***v13; // rcx
  void **v14; // rax
  _QWORD *v15; // rdx
  PVOID *v16; // rax
  _BYTE *v17; // [rsp+40h] [rbp-238h] BYREF
  PVOID *v18; // [rsp+48h] [rbp-230h]
  __int64 v19; // [rsp+50h] [rbp-228h]
  _BYTE v20[24]; // [rsp+58h] [rbp-220h] BYREF
  _BYTE v21[496]; // [rsp+70h] [rbp-208h] BYREF

  memset(v21, 0, sizeof(v21));
  v17 = v21;
  memset(v20, 0, sizeof(v20));
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&v20[8] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = &v20[8];
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)v20 = v0;
  v2 = IoSetActivityIdThread();
  v19 = v2;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(_QWORD *)v20);
  memset(v21, 0, sizeof(v21));
  LOBYTE(v3) = 1;
  LOBYTE(v4) = 1;
  NtfsInitializeIrpContextInternal(0LL, v4, v3, &v17);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs(v5);
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v18 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v7 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v8 = i;
    v9 = (__int64 *)i[3];
    v10 = *v9;
    if ( !*(_DWORD *)(*(_QWORD *)(*v9 + 272) + 4LL)
      && (!*(_QWORD *)(v10 + 16) || NtfsAcquirePagingResourceExclusive((__int64)v17, v10, 0)) )
    {
      if ( (unsigned __int8)NtfsAcquireResourceExclusive(v7, *v9, 0LL) )
      {
        v12 = (PVOID *)*v9;
        if ( (*(_DWORD *)(*v9 + 496) & 0x400000) != 0 || ((_DWORD)v12[23] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v9 + 5) == 1 )
          {
            v16 = (PVOID *)i[1];
            if ( v16 )
            {
              v12 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v16 != i )
                __fastfail(3u);
              *v16 = v12;
              v12[1] = v16;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
        }
        else if ( !*((_DWORD *)v12[34] + 1) )
        {
          v13 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v18 = i;
          *((_QWORD *)v8[4] + 2) = 0LL;
          if ( *((_WORD *)v9 + 5) == 1 )
          {
            v14 = *v13;
            if ( *v13 )
            {
              v15 = *v8;
              if ( *((PVOID **)*v8 + 1) != v8 || *v14 != v8 )
                __fastfail(3u);
              *v14 = v15;
              v15[1] = v14;
              *v13 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 5));
          if ( *((_DWORD *)v9 + 4) != 1 )
          {
            if ( *((_WORD *)v9 + 5) == 1 )
              ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v8);
            else
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v8);
          }
        }
        NtfsUnlockNtfsMcb(v12, v9);
      }
      else if ( *(_QWORD *)(*v9 + 16) )
      {
        NtfsReleasePagingResourcePriv(v11, *v9);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(_QWORD *)v20);
  IoClearActivityIdThread(v2);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
