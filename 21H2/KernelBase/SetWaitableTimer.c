/*
 * XREFs of SetWaitableTimer @ 0x180028E90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 *     BasePrepareReasonContext @ 0x18008EA08 (BasePrepareReasonContext.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  BOOL v6; // ebx
  bool v7; // cf
  unsigned __int64 v9; // rcx
  void *v13; // rdi
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  ULONG v16; // ecx
  int v18; // eax
  HANDLE ProcessHeap; // rax
  __int64 v20; // rcx
  _DWORD v21[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-38h]
  _QWORD TimerSetInformation[4]; // [rsp+40h] [rbp-30h] BYREF
  LONG v25; // [rsp+60h] [rbp-10h]
  int v26; // [rsp+64h] [rbp-Ch]
  __int64 v27; // [rsp+68h] [rbp-8h]
  void *v28; // [rsp+A8h] [rbp+38h] BYREF

  v6 = 0;
  v21[1] = 0x80000000;
  v7 = fResume;
  fResume = -fResume;
  v23 = 0LL;
  v21[0] = 0;
  v9 = (unsigned __int64)v21 & -(__int64)v7;
  v22 = 0LL;
  if ( !lpDueTime || lPeriod < 0 )
  {
    v20 = 3221225485LL;
    goto LABEL_19;
  }
  if ( v9 )
  {
    v18 = BasePrepareReasonContext(v9, &v28);
    if ( v18 >= 0 )
    {
      v13 = v28;
      goto LABEL_5;
    }
    v20 = (unsigned int)v18;
LABEL_19:
    BaseSetLastNTError(v20);
    return v6;
  }
  v13 = 0LL;
LABEL_5:
  TimerSetInformation[0] = lpDueTime->QuadPart;
  TimerSetInformation[2] = lpArgToCompletionRoutine;
  TimerSetInformation[1] = pfnCompletionRoutine;
  TimerSetInformation[3] = v13;
  v25 = lPeriod;
  v26 = 0;
  v27 = 0LL;
  v14 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, TimerSetInformation, 0x30u);
  v15 = v14;
  if ( v14 < 0 )
  {
    BaseSetLastNTError((unsigned int)v14);
  }
  else
  {
    if ( v14 == 1073741861 )
      v16 = 50;
    else
      v16 = 0;
    RtlSetLastWin32Error(v16);
  }
  if ( v13 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v13);
  }
  LOBYTE(v6) = v15 >= 0;
  return v6;
}
