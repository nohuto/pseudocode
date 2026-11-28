/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F1BF0 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100CF5C1 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEXXZ @ 0x102E54C4 (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E7512 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F19C4 (-_DisableActivationTimeout@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@W.c)
 */

int __thiscall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(NotesManager *this, int **a2)
{
  int v3; // edx
  bool v4; // al
  void *v5; // ecx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // edi
  int v7; // eax
  int v8; // edi
  int v9; // edx
  volatile signed __int32 *v10; // esi
  struct NotesManagerLogging *v11; // eax
  struct NotesManagerLogging *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-F8h]
  const char *v15; // [esp+4h] [ebp-F4h]
  int v16; // [esp+8h] [ebp-F0h]
  bool v17; // [esp+18h] [ebp-E0h]
  bool v18; // [esp+1Ch] [ebp-DCh]
  bool v19; // [esp+20h] [ebp-D8h]
  bool v20[4]; // [esp+24h] [ebp-D4h] BYREF
  signed __int8 v21; // [esp+2Bh] [ebp-CDh]
  void **v22; // [esp+2Ch] [ebp-CCh] BYREF
  _BYTE v23[12]; // [esp+30h] [ebp-C8h] BYREF
  int v24; // [esp+3Ch] [ebp-BCh]
  int v25; // [esp+48h] [ebp-B0h]
  GUID ActivityId; // [esp+50h] [ebp-A8h] BYREF
  _BYTE v27[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v28; // [esp+D8h] [ebp-20h] BYREF
  volatile signed __int32 **v29; // [esp+E4h] [ebp-14h]
  int v30; // [esp+F4h] [ebp-4h]
  int retaddr; // [esp+FCh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"DisableActivationTimeoutTimerReturn",
    (int)this);
  v22 = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&v22);
  v30 = 0;
  v3 = *((_DWORD *)this + 90);
  v17 = v3 == 0;
  v20[0] = v3 == 0;
  v21 = _InterlockedOr8((volatile signed __int8 *)this + 116, 0);
  v19 = 0;
  v4 = v21 != 0;
  v18 = v21 != 0;
  if ( v3 )
  {
    v5 = (void *)*((_DWORD *)this + 90);
    if ( v5 )
    {
      wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v5);
      v4 = v21 != 0;
    }
    *((_DWORD *)this + 90) = 0;
    if ( !v21 )
    {
      v6 = 0;
      *(_DWORD *)v20 = 0;
      LOBYTE(v30) = 1;
      AcquireSRWLockShared((PSRWLOCK)this + 50);
      LOBYTE(v30) = 2;
      v7 = *((_DWORD *)this + 52);
      if ( v7 != *((_DWORD *)this + 53) && SHIsSameObject(*(int ***)(*(_DWORD *)v7 + 8), a2) )
      {
        Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((int *)v20, (int *)(**((_DWORD **)this + 52) + 8));
        v6 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v20;
        v19 = 1;
      }
      LOBYTE(v30) = 1;
      if ( this != (NotesManager *)-200 )
        ReleaseSRWLockShared((PSRWLOCK)this + 50);
      if ( v6 )
      {
        v8 = (int)NotesManager::_DisableActivationTimeout(this, v6);
        if ( v8 >= 0 )
        {
          NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
            (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&v22,
            v17,
            v18,
            v19);
          v8 = 0;
          goto LABEL_16;
        }
        v9 = 6574;
      }
      else
      {
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
          (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&v22,
          v17,
          v18,
          v19);
        v8 = -2147418113;
        v9 = 6572;
      }
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)v8,
        v14,
        v15,
        v16);
LABEL_16:
      LOBYTE(v30) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v20);
      goto LABEL_18;
    }
  }
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
    (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)&v22,
    v20[0],
    v4,
    0);
  v8 = 0;
LABEL_18:
  v30 = -1;
  v22 = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  v30 = 3;
  if ( v29 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
    {
      v10 = (volatile signed __int32 *)v29;
      if ( v29 )
      {
        LOBYTE(v30) = 6;
        wil::details::shared_buffer::reset(v29 + 37);
        LOBYTE(v30) = 5;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v10 + 11));
        if ( *((_DWORD *)v10 + 1) == 1 )
        {
          *((_DWORD *)v10 + 1) = 2;
          v11 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), (LPCGUID)(v10 + 3));
        }
        *((_DWORD *)v10 + 1) = 3;
        LOBYTE(v30) = 3;
        operator delete((void *)v10);
      }
    }
    v29 = 0;
  }
  LOBYTE(v30) = 8;
  wil::details::shared_buffer::reset(&v28);
  LOBYTE(v30) = 7;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v12 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &ActivityId);
  }
  v25 = 3;
  LOBYTE(v30) = 3;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return v8;
}
