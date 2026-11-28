/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x140006960
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140007120 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140006BE0 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x1400070C0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B770 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047898 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14008AE70 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  bool v4; // zf
  RTL_SRWLOCK *v5; // rcx
  void *v6; // rcx
  HANDLE ProcessHeap; // rax
  HKEY v8; // rcx
  HANDLE v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // r8
  void *v13; // rdi
  int v14; // ecx
  HANDLE v15; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = (HANDLE *)&unk_1400D14B0;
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
  v4 = *((_DWORD *)this + 157) == 1;
  v5 = (RTL_SRWLOCK *)((char *)this + 528);
  SRWLock = (PSRWLOCK)((char *)this + 528);
  if ( v4 )
  {
    CUser::StopWinlogonRegistryKeyListener(this, &SRWLock);
    v5 = SRWLock;
  }
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    CUser::StopUserPresencePollingUnderLock(this);
    if ( this != (CUser *)-528LL )
    {
      v5 = (RTL_SRWLOCK *)((char *)this + 528);
      goto LABEL_9;
    }
  }
  else if ( v5 )
  {
LABEL_9:
    ReleaseSRWLockExclusive(v5);
  }
  v6 = (void *)*((_QWORD *)this + 58);
  if ( v6 && WaitForSingleObject(v6, 0) != 258 )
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
  v8 = (HKEY)*((_QWORD *)this + 28);
  if ( v8 )
  {
    RegCloseKey(v8);
    *((_QWORD *)this + 28) = 0LL;
  }
  v9 = GetProcessHeap();
  HeapFree(v9, 0, *((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  v10 = (void *)*((_QWORD *)this + 17);
  if ( v10 )
  {
    NtClose(v10);
    *((_QWORD *)this + 17) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 18);
  if ( v11 )
  {
    NtClose(v11);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 63) )
    UHHeapFree((char *)this + 504);
  v12 = (void *)*((_QWORD *)this + 27);
  if ( v12 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v12);
    *((_QWORD *)this + 27) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 29);
  if ( v13 )
  {
    v14 = *((_DWORD *)this + 60);
    if ( v14 == 2 )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v13);
    }
    else if ( v14 )
    {
      if ( v14 == 1 && LsaFreeReturnBuffer(*((PVOID *)this + 29)) < 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    else
    {
      UHHeapFree((char *)this + 232);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
}
