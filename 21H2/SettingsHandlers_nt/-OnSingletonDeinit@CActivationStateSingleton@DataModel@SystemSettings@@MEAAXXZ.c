/*
 * XREFs of ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800780E0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EventUnregister @ 0x18000D6B8 (McGenEventUnregister_EventUnregister.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v2 = RegHandle;
  dword_1803361A0 = 0;
  RegHandle = 0LL;
  EventUnregister(v2);
  v3 = qword_180336FD0;
  qword_180336FD0 = 0LL;
  dword_180336FB0 = 0;
  EventUnregister(v3);
  McGenEventUnregister_EventUnregister(Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  if ( *((_QWORD *)this + 225) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v4 = (void *)*((_QWORD *)this + 226);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 226) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 225);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 225) = 0LL;
  }
  if ( *((_QWORD *)this + 227) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v6 = (void *)*((_QWORD *)this + 228);
  if ( v6 )
  {
    UnregisterWait(v6);
    *((_QWORD *)this + 228) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 227);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 227) = 0LL;
  }
  if ( *((_QWORD *)this + 229) )
    SLUnregisterWindowsEvent(L"msft:rm/event/policychanged");
  v8 = (void *)*((_QWORD *)this + 230);
  if ( v8 )
  {
    UnregisterWait(v8);
    *((_QWORD *)this + 230) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 229);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 229) = 0LL;
  }
  operator delete(*((void **)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  *((_QWORD *)this + 235) = 0LL;
  *((_QWORD *)this + 236) = 0LL;
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
