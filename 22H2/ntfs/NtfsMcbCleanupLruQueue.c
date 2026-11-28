/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0010530
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C000677C (NtfsReleasePagingResourcePriv.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     NtfsUnlockNtfsMcb @ 0x1C0010854 (NtfsUnlockNtfsMcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsEnchainNewMcbs @ 0x1C0029AEC (NtfsEnchainNewMcbs.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void NtfsMcbCleanupLruQueue()
{
  _BYTE *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r14
  __int64 v3; // rcx
  PVOID *i; // rbx
  __int64 v5; // rcx
  PVOID *v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  PVOID *v10; // rcx
  void ***v11; // rcx
  void **v12; // rax
  _QWORD *v13; // rdx
  PVOID *v14; // rax
  _BYTE *v15; // [rsp+40h] [rbp-238h] BYREF
  PVOID *v16; // [rsp+48h] [rbp-230h]
  __int64 v17; // [rsp+50h] [rbp-228h]
  _BYTE v18[24]; // [rsp+58h] [rbp-220h] BYREF
  _BYTE v19[496]; // [rsp+70h] [rbp-208h] BYREF

  memset(v19, 0, sizeof(v19));
  v15 = v19;
  memset(v18, 0, sizeof(v18));
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&v18[8] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = &v18[8];
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)v18 = v0;
  v2 = IoSetActivityIdThread();
  v17 = v2;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(_QWORD *)v18);
  memset(v19, 0, sizeof(v19));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v15);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs(v3);
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v16 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v5 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v6 = i;
    v7 = (__int64 *)i[3];
    v8 = *v7;
    if ( !*(_DWORD *)(*(_QWORD *)(*v7 + 272) + 4LL)
      && (!*(_QWORD *)(v8 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(v15, v8, 0LL)) )
    {
      if ( NtfsAcquireResourceExclusive(v5, *v7, 0) )
      {
        v10 = (PVOID *)*v7;
        if ( (*(_DWORD *)(*v7 + 496) & 0x400000) != 0 || ((_DWORD)v10[23] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v7 + 5) == 1 )
          {
            v14 = (PVOID *)i[1];
            if ( v14 )
            {
              v10 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v14 != i )
                __fastfail(3u);
              *v14 = v10;
              v10[1] = v14;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
        }
        else if ( !*((_DWORD *)v10[34] + 1) )
        {
          v11 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v16 = i;
          *((_QWORD *)v6[4] + 2) = 0LL;
          if ( *((_WORD *)v7 + 5) == 1 )
          {
            v12 = *v11;
            if ( *v11 )
            {
              v13 = *v6;
              if ( *((PVOID **)*v6 + 1) != v6 || *v12 != v6 )
                __fastfail(3u);
              *v12 = v13;
              v13[1] = v12;
              *v11 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v6 + 5));
          if ( *((_DWORD *)v7 + 4) != 1 )
          {
            if ( *((_WORD *)v7 + 5) == 1 )
              ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v6);
            else
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v6);
          }
        }
        NtfsUnlockNtfsMcb(v10, v7);
      }
      else if ( *(_QWORD *)(*v7 + 16) )
      {
        NtfsReleasePagingResourcePriv(v9, *v7);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(_QWORD *)v18);
  IoClearActivityIdThread(v2);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
