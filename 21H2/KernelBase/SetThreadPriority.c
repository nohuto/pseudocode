/*
 * XREFs of SetThreadPriority @ 0x1800680A0
 * Callers:
 *     CtrlRoutine @ 0x18008C150 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x18006824C (BasepSetThreadBackground.c)
 *     BasepSetThreadPriorities @ 0x1800683AC (BasepSetThreadPriorities.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  NTSTATUS InformationThread; // eax
  struct _TEB *v4; // rsi
  BOOL v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  PVOID SavedPriorityState; // rcx
  ULONG v9; // ecx
  NTSTATUS v10; // ecx
  NTSTATUS v11; // ecx
  char v12[24]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v13; // [rsp+48h] [rbp-20h]
  int ThreadInformation; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  if ( (nPriority & 0x30000) == 0 || (nPriority & 0xFFFCFFFF) != 0 )
  {
    if ( nPriority == 15 )
    {
      ThreadInformation = 16;
    }
    else
    {
      if ( nPriority == -15 )
        nPriority = -16;
      ThreadInformation = nPriority;
    }
    InformationThread = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
    if ( InformationThread >= 0 )
    {
      TpCaptureCaller(TpTraceThreadPriority);
      return 1;
    }
    goto LABEL_23;
  }
  v4 = NtCurrentTeb();
  v5 = 0;
  if ( hThread == (HANDLE)-2LL )
  {
LABEL_9:
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( ThreadInformation == 0x20000 )
    {
      SavedPriorityState = v4->SavedPriorityState;
      if ( SavedPriorityState )
      {
        LOBYTE(v6) = 1;
        BasepSetThreadPriorities(SavedPriorityState, v6);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4->SavedPriorityState);
        v4->SavedPriorityState = 0LL;
        goto LABEL_15;
      }
      v9 = 401;
    }
    else
    {
      if ( ThreadInformation != 0x10000 )
      {
        v11 = -1073741584;
        goto LABEL_31;
      }
      if ( v4->SavedPriorityState )
      {
        v9 = 400;
      }
      else
      {
        if ( (BasepSavedPriorityState & 0xF) == 0 )
        {
          v7 = BasepSetThreadBackground(&v15);
          if ( v7 >= 0 )
          {
            v4->SavedPriorityState = v15;
LABEL_15:
            TpCaptureCaller(TpTraceThreadPriority);
            v5 = 1;
LABEL_16:
            RtlReleaseSRWLockShared(&BasepPriorityStateLock);
            return v5;
          }
          v11 = v7;
LABEL_31:
          BaseSetLastNTError(v11);
          goto LABEL_16;
        }
        v9 = 402;
      }
    }
    RtlSetLastWin32Error(v9);
    goto LABEL_16;
  }
  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, v12, 0x30u, 0LL);
  if ( InformationThread >= 0 )
  {
    if ( v13 != v4->ClientId.UniqueThread )
    {
      v10 = -1073741585;
      goto LABEL_24;
    }
    goto LABEL_9;
  }
LABEL_23:
  v10 = InformationThread;
LABEL_24:
  BaseSetLastNTError(v10);
  return 0;
}
