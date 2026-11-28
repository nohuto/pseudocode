/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x1400249B0
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400251E0 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B260 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140024C18 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140024CA0 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140025180 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x1400898A0 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A01F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  void *v4; // rcx
  HANDLE ProcessHeap; // rax
  HKEY v6; // rcx
  HANDLE v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // r8
  void *v11; // rdi
  int v12; // ecx
  HANDLE v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_1400D04B0;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  if ( *((_DWORD *)this + 157) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( this != (CUser *)-528LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    CUser::StopUserPresencePollingUnderLock(this);
    if ( this != (CUser *)-528LL )
      goto LABEL_9;
  }
  else if ( this != (CUser *)-528LL )
  {
LABEL_9:
    ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
  }
  v4 = (void *)*((_QWORD *)this + 58);
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(*((HANDLE *)this + 58));
    *((_QWORD *)this + 58) = 0LL;
  }
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 14) )
    UHHeapFree((char *)this + 112);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, *((LPVOID *)this + 20));
  *((_QWORD *)this + 20) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  v6 = (HKEY)*((_QWORD *)this + 28);
  if ( v6 )
  {
    RegCloseKey(v6);
    *((_QWORD *)this + 28) = 0LL;
  }
  v7 = GetProcessHeap();
  HeapFree(v7, 0, *((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  v8 = (void *)*((_QWORD *)this + 17);
  if ( v8 )
  {
    NtClose(v8);
    *((_QWORD *)this + 17) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 18);
  if ( v9 )
  {
    NtClose(v9);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 63) )
    UHHeapFree((char *)this + 504);
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v10);
    *((_QWORD *)this + 27) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 29);
  if ( v11 )
  {
    v12 = *((_DWORD *)this + 60);
    if ( v12 == 2 )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v11);
    }
    else if ( v12 )
    {
      if ( v12 == 1 && LsaFreeReturnBuffer(*((PVOID *)this + 29)) < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v15, v14);
    }
    else
    {
      UHHeapFree((char *)this + 232);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
}
