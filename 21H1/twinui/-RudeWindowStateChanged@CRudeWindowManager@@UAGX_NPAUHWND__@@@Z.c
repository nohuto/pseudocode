/*
 * XREFs of ?RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z @ 0x100D3B30
 * Callers:
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D3F40 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowSt.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0977243bea4f39b7edb18907775748fa___ @ 0x100D40DF (Windows--Internal--ComTaskPool--QueueTask__lambda_0977243bea4f39b7edb18907775748fa___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __stdcall CRudeWindowManager::RudeWindowStateChanged(RTL_SRWLOCK *this, bool a2, HWND a3)
{
  PVOID Ptr; // ecx
  int (__stdcall *v4)(_DWORD, _DWORD, _DWORD, _DWORD); // eax
  void *v5; // eax
  void *CallbackArray; // eax
  void *v7; // eax
  PVOID v8; // [esp-Ch] [ebp-3Ch]
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  CEnumerableObjectCollection *v12[3]; // [esp+10h] [ebp-20h] BYREF
  int (__thiscall *v13)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), PVOID, PVOID, bool, HWND); // [esp+1Ch] [ebp-14h]
  struct IObjectArray *v14[3]; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  if ( LOBYTE(this[8].Ptr) != a2 || this[7].Ptr != a3 )
  {
    Ptr = this[18].Ptr;
    LOBYTE(this[8].Ptr) = a2;
    this[7].Ptr = a3;
    this[9].Ptr = (PVOID)a2;
    v8 = this[17].Ptr;
    v4 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Ptr + 12);
    v13 = (int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), PVOID, PVOID, bool, HWND))v4;
    if ( v4 == GlobalRudeWindowNotifications::OnRudeWindowStateChange )
      v5 = (void *)GlobalRudeWindowNotifications::OnRudeWindowStateChange(Ptr, v8, a2, a3);
    else
      v5 = (void *)v13(v4, Ptr, v8, a2, a3);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        v5,
        v9,
        v10,
        v11);
    v14[0] = 0;
    v15 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v14);
    CallbackArray = (void *)CGITRegistrationList::GetCallbackArray(this + 10, v14);
    if ( (int)CallbackArray < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        CallbackArray,
        v9,
        v10,
        v11);
    }
    else
    {
      v12[0] = (CEnumerableObjectCollection *)v14[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v12);
      v12[1] = (CEnumerableObjectCollection *)a2;
      v12[2] = (CEnumerableObjectCollection *)a3;
      LOBYTE(v15) = 1;
      v7 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_0977243bea4f39b7edb18907775748fa___(
                     this[16].Ptr,
                     v12);
      if ( (int)v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          v7,
          v9,
          v10,
          v11);
      LOBYTE(v15) = 2;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v12);
      LOBYTE(v15) = 0;
    }
    v15 = -1;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v14);
  }
}
