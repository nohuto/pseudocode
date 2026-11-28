/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C0050A40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0010C20 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C004F924 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C024BFE4 (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  KIRQL v3; // r14
  int v4; // eax
  __int64 *v5; // rdi
  int v6; // esi
  _OWORD *v7; // rax
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v19; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 697) = KeGetCurrentThread();
  if ( v2 )
  {
    v19 = 0LL;
    if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v19) >= 0 )
      NtfsResourceFileLoaded = 1;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v21, 0, sizeof(v21));
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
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
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
      KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
      v4 = *((_DWORD *)StartContext + 1403);
    }
    while ( (v4 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1402) )
      break;
    *((_DWORD *)StartContext + 1403) = v4 & 0xFFFFF7FF;
LABEL_13:
    v5 = (__int64 *)*((_QWORD *)StartContext + 699);
    v6 = 0;
    v7 = (_OWORD *)v5[22];
    if ( v7 )
    {
      v8 = &v21[8];
      *(_OWORD *)&v21[8] = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)v21 = v8;
    v11 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, *(const GUID **)v21, v10, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v12 = v5[6];
      if ( !v12 || NtfsSetCancelRoutine(v12, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00947D0);
      if ( *((_DWORD *)StartContext + 1402) <= (unsigned int)++v6 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
        KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v5 = (__int64 *)*v5;
    }
    v13 = (__int64 *)*v5;
    if ( *(__int64 **)(*v5 + 8) != v5 || (v14 = (__int64 **)v5[1], *v14 != v5) )
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
    --*((_DWORD *)StartContext + 1402);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
    if ( v6 != -1 )
    {
      NtfsRepairItem(StartContext, v5);
      v17 = *((_DWORD *)v5 + 4);
      if ( (v17 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v5 + 1, 0, 0);
      }
      else if ( (v17 & 2) == 0
             || (KeSetEvent((PRKEVENT)v5 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v5 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v5);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_COMPLETE, *(const GUID **)v21, v16, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v11);
  }
  *((_DWORD *)StartContext + 1403) = v4 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
  *((_QWORD *)StartContext + 697) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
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
    dword_1C0094708 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
