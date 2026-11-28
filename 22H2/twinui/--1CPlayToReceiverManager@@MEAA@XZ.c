/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1803404A8
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x180340570 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014CE30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180341470 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v6; // rcx
  volatile int *v7; // rdx
  _FILETIME pftTimeout; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (_TP_WAIT *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, *((HANDLE *)this + 7), &pftTimeout);
    *((_QWORD *)this + 8) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 6);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  v6 = (wil::details *)*((_QWORD *)this + 5);
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    v7);
}
