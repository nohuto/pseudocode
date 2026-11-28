/*
 * XREFs of NtfsPostRepairRequest @ 0x1C0051B4C
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0245484 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000AD4C (NtfsSetCancelRoutine.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C0051020 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005266C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C00526B4 (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0052704 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r12d
  unsigned __int64 v3; // rdi
  bool v6; // bl
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // r15
  __int64 v9; // rax
  __int64 TopLevelIrpContext; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  NTSTATUS v19; // r15d
  KIRQL v20; // al
  int v21; // ebx
  int v22; // eax
  int ActivityIdIrp; // eax
  __int64 v24; // r9
  const GUID *v25; // r8
  char v26; // bl
  int v27; // eax
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 *v29; // rdx
  __int64 v30; // rcx
  char v31; // al
  _OWORD *v32; // rax
  __int64 v33; // rax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-60h]
  int v35; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  char v37; // [rsp+C0h] [rbp+40h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+50h]
  HANDLE ThreadHandle; // [rsp+D8h] [rbp+58h] BYREF

  v2 = *(_DWORD *)(a1 + 20);
  v3 = *(_QWORD *)(a1 + 376) & 0xFFFFFFFFFFFFFFFCuLL;
  LODWORD(ThreadHandle) = 0;
  LOBYTE(v35) = 0;
  v37 = 1;
  v6 = 1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( v2 == -1073741774 )
    *(_DWORD *)(v3 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 376);
    if ( !v9 || (v9 & 3) != 0 )
    {
      if ( (v9 & 2) != 0 && a2 && NtfsResourceFileLoaded )
        goto LABEL_55;
LABEL_12:
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      v11 = *(_QWORD *)(TopLevelIrpContext + 376);
      if ( (v11 & 2) != 0 )
      {
        v12 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 20), 0, 1) )
          NtfsFreeRepairItem((_QWORD *)v12);
        *(_QWORD *)(TopLevelIrpContext + 376) = v12 | 1;
      }
      v13 = *(_QWORD *)(a1 + 376);
      if ( v13 && (v13 & 3) == 0 )
      {
        v14 = v3 | 1;
        *(_QWORD *)(a1 + 376) = 0LL;
        if ( (v35 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
          v14 |= 2uLL;
        *(_QWORD *)(TopLevelIrpContext + 376) = v14;
      }
      return v2;
    }
    if ( a2 && NtfsResourceFileLoaded )
    {
      *(_DWORD *)(v3 + 16) |= 1u;
      *(_DWORD *)(v3 + 20) = 0;
      goto LABEL_33;
    }
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x100000) != 0 )
  {
    if ( *(_BYTE *)TopLevelIrp )
    {
      if ( !*((_BYTE *)TopLevelIrp + 1)
        || (v16 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v16 + 4) & 0x200) == 0)
        || (*(_DWORD *)(v16 + 12) & 0x100000) != 0 )
      {
        *(_DWORD *)(v3 + 16) |= 2u;
        *(_DWORD *)(v3 + 20) = 1;
LABEL_29:
        v37 = 0;
        goto LABEL_33;
      }
    }
  }
  if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) )
    v6 = (*(_BYTE *)(a1 + 376) & 1) == 0;
  v37 = 0;
  if ( !v6 )
    goto LABEL_12;
LABEL_33:
  LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
  NewIrql = v17;
  v18 = *(_DWORD *)(StartContext + 5612);
  if ( (v18 & 1) != 0 )
  {
    if ( (v18 & 0x400) != 0 )
    {
      v19 = -1073741823;
      goto LABEL_51;
    }
LABEL_42:
    v19 = (int)ThreadHandle;
    goto LABEL_43;
  }
  if ( (v18 & 4) != 0 )
  {
    v21 = 20;
    while ( 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), v17);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
      NewIrql = v17;
      v22 = *(_DWORD *)(StartContext + 5612);
      if ( (v22 & 1) != 0 )
        goto LABEL_42;
      if ( (v22 & 4) == 0 )
      {
        v19 = -1073741823;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3016129LL);
        goto LABEL_51;
      }
      if ( !--v21 )
        goto LABEL_42;
    }
  }
  ThreadHandle = 0LL;
  *(_DWORD *)(StartContext + 5612) = v18 | 4;
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), v17);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v19 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          NtfsProcessRepairQueue,
          (PVOID)StartContext);
  if ( v19 < 0 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
    *(_DWORD *)(StartContext + 5612) &= ~4u;
    NewIrql = v20;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
    ZwClose(ThreadHandle);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
    *(_DWORD *)(StartContext + 5612) = *(_DWORD *)(StartContext + 5612) & 0xFFFFFFFA | 1;
  }
LABEL_51:
  if ( v19 < 0 )
  {
    v26 = v37;
    goto LABEL_53;
  }
LABEL_43:
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 184);
    v25 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v25 = (const GUID *)(v3 + 184);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v17);
    if ( !ActivityIdThread )
    {
      *(_QWORD *)(v3 + 176) = 0LL;
      v25 = 0LL;
      goto LABEL_64;
    }
    v25 = (const GUID *)(v3 + 184);
    *(_OWORD *)(v3 + 184) = *ActivityIdThread;
  }
  *(_QWORD *)(v3 + 176) = v25;
LABEL_64:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(ClientId) = 8;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v25, v24, (__int64)ClientId);
  }
  v29 = *(unsigned __int64 **)(StartContext + 5600);
  if ( *v29 != StartContext + 5592 )
    __fastfail(3u);
  v26 = v37;
  *(_QWORD *)v3 = StartContext + 5592;
  *(_QWORD *)(v3 + 8) = v29;
  *v29 = v3;
  *(_QWORD *)(StartContext + 5600) = v3;
  ++*(_DWORD *)(StartContext + 5608);
  if ( v37 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 104LL);
    *(_QWORD *)(v3 + 48) = v30;
    if ( !NtfsSetCancelRoutine(v30, (__int64)NtfsCancelRepairRequest, v3, 0) )
    {
      *(_DWORD *)(v3 + 16) &= ~1u;
      v31 = NtfsStatusDebugFlags;
      *(_QWORD *)(v3 + 48) = 0LL;
      if ( v31 )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016208LL);
      v2 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_1C00967E0 + 3);
      v26 = 0;
    }
  }
  v35 = *(_DWORD *)(v3 + 16);
LABEL_53:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), NewIrql);
  if ( v19 < 0 )
  {
    v33 = *(_QWORD *)(a1 + 376);
    if ( v33 && (v33 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v3);
      *(_QWORD *)(a1 + 376) = 0LL;
    }
    return v2;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5616), 0, 0);
  if ( !v26 )
    goto LABEL_12;
LABEL_55:
  KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
  v27 = *(_DWORD *)(v3 + 16);
  if ( (v27 & 0x10) == 0 )
  {
    if ( (v27 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v32 = (_OWORD *)a2[3];
        *v32 = *(_OWORD *)(v3 + 112);
        v32[1] = *(_OWORD *)(v3 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
    }
    *(_QWORD *)(a1 + 376) = 0LL;
    while ( *(_DWORD *)(v3 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_59;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C00967F0 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016262LL);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20), 0, 1) )
LABEL_59:
    NtfsFreeRepairItem((_QWORD *)v3);
  return v2;
}
