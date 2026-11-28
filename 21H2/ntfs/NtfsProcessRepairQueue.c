/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C0052130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000AD4C (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C0051020 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C0250D1C (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  __int64 v3; // rdx
  KIRQL v4; // r14
  int v5; // eax
  __int64 *v6; // rdi
  int v7; // esi
  _OWORD *v8; // rax
  _BYTE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 **v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v20; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v22[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 697) = KeGetCurrentThread();
  if ( v2 )
  {
    v20 = 0LL;
    if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v20) >= 0 )
      NtfsResourceFileLoaded = 1;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v22, 0, sizeof(v22));
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
    if ( *((_DWORD *)StartContext + 1402) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1403) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 234);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v4);
      KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, &Timeout);
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
      v5 = *((_DWORD *)StartContext + 1403);
    }
    while ( (v5 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1402) )
      break;
    *((_DWORD *)StartContext + 1403) = v5 & 0xFFFFF7FF;
LABEL_13:
    v6 = (__int64 *)*((_QWORD *)StartContext + 699);
    v7 = 0;
    v8 = (_OWORD *)v6[22];
    if ( v8 )
    {
      v9 = &v22[8];
      *(_OWORD *)&v22[8] = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)v22 = v9;
    v12 = IoSetActivityIdThread(v9, v3);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_START, *(const GUID **)v22, v11, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v13 = v6[6];
      if ( !v13 || NtfsSetCancelRoutine(v13, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00967F0);
      if ( *((_DWORD *)StartContext + 1402) <= (unsigned int)++v7 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v4);
        KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v6 = (__int64 *)*v6;
    }
    v14 = (__int64 *)*v6;
    if ( *(__int64 **)(*v6 + 8) != v6 || (v15 = (__int64 **)v6[1], *v15 != v6) )
      __fastfail(3u);
    *v15 = v14;
    v14[1] = (__int64)v15;
    --*((_DWORD *)StartContext + 1402);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v4);
    if ( v7 != -1 )
    {
      NtfsRepairItem(StartContext, v6);
      v18 = *((_DWORD *)v6 + 4);
      if ( (v18 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v6 + 1, 0, 0);
      }
      else if ( (v18 & 2) == 0
             || (KeSetEvent((PRKEVENT)v6 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v6 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v6);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_COMPLETE, *(const GUID **)v22, v17, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v12);
  }
  *((_DWORD *)StartContext + 1403) = v5 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
  *((_QWORD *)StartContext + 697) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v4);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_1C0096788 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
