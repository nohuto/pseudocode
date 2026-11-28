/*
 * XREFs of ??1CSession@@UEAA@XZ @ 0x14002CA18
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14002C9E0 (--_ECSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 */

void __fastcall CSession::~CSession(CSession *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  _TP_WAIT *v5; // rcx
  void *v6; // rcx
  _TP_WORK *v7; // rcx
  HDESK v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  bool v13; // zf

  v1 = (void *)*((_QWORD *)this + 13);
  *(_QWORD *)this = &CSession::`vftable';
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    TerminateJobObject(v4, 0x45Bu);
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v5 = (_TP_WAIT *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    TpSetWait(v5, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 22), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 22));
  }
  v6 = (void *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    ResetEvent(v6);
    CloseHandle(*((HANDLE *)this + 23));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v7 = (_TP_WORK *)*((_QWORD *)this + 25);
  if ( v7 )
  {
    TpWaitForWork(v7, 0);
    TpReleaseWork(*((PTP_WORK *)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (HDESK)*((_QWORD *)this + 17);
  if ( v8 )
    CloseDesktop(v8);
  v9 = (void *)*((_QWORD *)this + 36);
  if ( v9 )
    CloseHandle(v9);
  v10 = (void *)*((_QWORD *)this + 39);
  if ( v10 )
  {
    ResetEvent(v10);
    CloseHandle(*((HANDLE *)this + 39));
  }
  v11 = (void *)*((_QWORD *)this + 41);
  if ( v11 )
    CloseHandle(v11);
  if ( *((_QWORD *)this + 42) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( *((_QWORD *)this + 32) )
    UHHeapFree((LPVOID *)this + 32);
  v12 = (void *)*((_QWORD *)this + 34);
  if ( v12 )
    CloseHandle(v12);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 43) )
    UHHeapFree((LPVOID *)this + 43);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v13 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v13 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
