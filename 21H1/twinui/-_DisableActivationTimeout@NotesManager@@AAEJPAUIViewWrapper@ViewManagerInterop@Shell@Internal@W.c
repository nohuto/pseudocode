/*
 * XREFs of ?_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F19C4
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 *     ?StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5459 (-StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QAEX_N@Z @ 0x102E7342 (-Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QAEX_N@Z.c)
 */

void *__thiscall NotesManager::_DisableActivationTimeout(
        NotesManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  PTP_TIMER ThreadpoolTimer; // eax
  void *v4; // ecx
  _TP_TIMER *v5; // esi
  void *LastError; // edi
  void *v7; // eax
  bool v8; // zf
  volatile signed __int32 *v9; // esi
  struct NotesManagerLogging *v10; // eax
  struct NotesManagerLogging *v11; // eax
  void *v13; // [esp+0h] [ebp-F0h]
  const char *v14; // [esp+4h] [ebp-ECh]
  const char *v15; // [esp+8h] [ebp-E8h]
  _FILETIME pftDueTime; // [esp+10h] [ebp-E0h] BYREF
  bool v17[4]; // [esp+18h] [ebp-D8h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v18; // [esp+1Ch] [ebp-D4h] BYREF
  int v19; // [esp+20h] [ebp-D0h] BYREF
  void **v20; // [esp+24h] [ebp-CCh] BYREF
  _BYTE v21[12]; // [esp+28h] [ebp-C8h] BYREF
  int v22; // [esp+34h] [ebp-BCh]
  int v23; // [esp+40h] [ebp-B0h]
  GUID ActivityId; // [esp+48h] [ebp-A8h] BYREF
  _BYTE v25[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v26; // [esp+D0h] [ebp-20h] BYREF
  volatile signed __int32 **v27; // [esp+DCh] [ebp-14h]
  int v28; // [esp+ECh] [ebp-4h]
  void *retaddr; // [esp+F4h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (int)"DisableActivationTimeout",
    (int)this);
  v20 = &NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeout::StartActivity((NotesManagerTraceLogging::DisableActivationTimeout *)&v20);
  v28 = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_ResetActivationTimeoutPolicyTimerCallback, this, 0);
  v4 = (void *)*((_DWORD *)this + 89);
  v5 = ThreadpoolTimer;
  if ( v4 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v4);
  *((_DWORD *)this + 89) = v5;
  if ( v5 )
  {
    pftDueTime.dwLowDateTime = -1200000000;
    pftDueTime.dwHighDateTime = -1;
    SetThreadpoolTimer(v5, &pftDueTime, 0, 0);
    v17[0] = 0;
    v18 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
    v19 = 0;
    LOBYTE(v28) = 2;
    LastError = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                          &v18,
                          &v19);
    if ( !LastError )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v19 + 44))(
                     *(_DWORD *)(*(_DWORD *)v19 + 44),
                     v19,
                     1);
      LastError = v7;
      v8 = v7 == 0;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v7,
          (unsigned int)v13,
          v14,
          (int)v15);
        v8 = LastError == 0;
      }
      v17[0] = v8;
    }
    NotesManagerTraceLogging::DisableActivationTimeout::Stop(
      (NotesManagerTraceLogging::DisableActivationTimeout *)&v20,
      v17[0]);
    if ( (int)LastError < 0 )
      wil::details::in1diag3::Return_Hr(
        6606,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        LastError,
        (unsigned int)v13,
        v14,
        (int)v15);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v18);
  }
  else
  {
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          (int)retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                          v13,
                          (unsigned int)v14,
                          v15);
  }
  v20 = &NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  if ( v27 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)v27) )
    {
      v9 = (volatile signed __int32 *)v27;
      if ( v27 )
      {
        wil::details::shared_buffer::reset(v27 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v9 + 11));
        if ( *((_DWORD *)v9 + 1) == 1 )
        {
          *((_DWORD *)v9 + 1) = 2;
          v10 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v10 + 1), (LPCGUID)(v9 + 3));
        }
        *((_DWORD *)v9 + 1) = 3;
        operator delete((void *)v9);
      }
    }
    v27 = 0;
  }
  wil::details::shared_buffer::reset(&v26);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
  if ( v23 == 1 )
  {
    v23 = 2;
    v11 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), &ActivityId);
  }
  v23 = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  return LastError;
}
