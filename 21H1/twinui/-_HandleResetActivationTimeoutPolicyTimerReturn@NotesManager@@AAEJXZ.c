/*
 * XREFs of ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJXZ @ 0x102F4DB7
 * Callers:
 *     ?_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102F75B0 (-_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QAEXXZ @ 0x102E6029 (-StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E8D25 (-Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 */

void *__thiscall NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn(NotesManager *this)
{
  void *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct NotesManagerLogging *v4; // eax
  struct NotesManagerLogging *v5; // eax
  void *v7; // edi
  RTL_SRWLOCK *v8; // esi
  void *v9; // eax
  bool v10; // zf
  volatile signed __int32 *v11; // esi
  struct NotesManagerLogging *v12; // eax
  struct NotesManagerLogging *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-FCh]
  const char *v15; // [esp+4h] [ebp-F8h]
  int v16; // [esp+8h] [ebp-F4h]
  int v17; // [esp+18h] [ebp-E4h] BYREF
  std::_Ref_count_base *v18; // [esp+1Ch] [ebp-E0h]
  bool v19[4]; // [esp+20h] [ebp-DCh]
  bool v20[4]; // [esp+24h] [ebp-D8h]
  NotesManager *v21; // [esp+28h] [ebp-D4h] BYREF
  void **v22; // [esp+2Ch] [ebp-D0h] BYREF
  _BYTE v23[12]; // [esp+30h] [ebp-CCh] BYREF
  int v24; // [esp+3Ch] [ebp-C0h]
  int v25; // [esp+48h] [ebp-B4h]
  GUID ActivityId; // [esp+50h] [ebp-ACh] BYREF
  _BYTE v27[104]; // [esp+70h] [ebp-8Ch] BYREF
  volatile signed __int32 *v28[3]; // [esp+D8h] [ebp-24h] BYREF
  volatile signed __int32 **v29; // [esp+E4h] [ebp-18h]
  int v30; // [esp+F8h] [ebp-4h]
  void *retaddr; // [esp+100h] [ebp+4h]

  v21 = this;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"ResetActivationTimeout",
    (int)this);
  v22 = &NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
  NotesManagerTraceLogging::ResetActivationTimeout::StartActivity((NotesManagerTraceLogging::ResetActivationTimeout *)&v22);
  v30 = 0;
  v2 = (void *)*((_DWORD *)this + 89);
  if ( v2 )
  {
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v2);
    *((_DWORD *)this + 89) = 0;
  }
  if ( _InterlockedOr8((volatile signed __int8 *)this + 116, 0) )
  {
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(
      (NotesManagerTraceLogging::ResetActivationTimeout *)&v22,
      1,
      0,
      1);
    v30 = -1;
    v22 = &NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
    v30 = 1;
    if ( v29 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
      {
        v3 = (volatile signed __int32 *)v29;
        if ( v29 )
        {
          LOBYTE(v30) = 4;
          wil::details::shared_buffer::reset(v29 + 37);
          LOBYTE(v30) = 3;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
          if ( *((_DWORD *)v3 + 1) == 1 )
          {
            *((_DWORD *)v3 + 1) = 2;
            v4 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 3));
          }
          *((_DWORD *)v3 + 1) = 3;
          LOBYTE(v30) = 1;
          operator delete((void *)v3);
        }
      }
      v29 = 0;
    }
    LOBYTE(v30) = 6;
    wil::details::shared_buffer::reset(v28);
    LOBYTE(v30) = 5;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
    if ( v25 == 1 )
    {
      v25 = 2;
      v5 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), &ActivityId);
    }
    v25 = 3;
    LOBYTE(v30) = 1;
    if ( v24 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
    v30 = -1;
    return 0;
  }
  else
  {
    v7 = 0;
    v20[0] = 1;
    v19[0] = 0;
    v17 = 0;
    v18 = 0;
    LOBYTE(v30) = 8;
    v8 = (RTL_SRWLOCK *)((char *)v21 + 200);
    AcquireSRWLockShared((PSRWLOCK)v21 + 50);
    LOBYTE(v30) = 9;
    if ( *((_DWORD *)v21 + 52) != *((_DWORD *)v21 + 53) )
      std::shared_ptr<NotesManager::ViewInfo>::operator=(&v17, *((int **)v21 + 52));
    LOBYTE(v30) = 8;
    if ( v8 )
      ReleaseSRWLockShared(v8);
    v30 = 7;
    if ( v17 && *(_DWORD *)(v17 + 8) )
    {
      v19[0] = 1;
      v21 = 0;
      LOBYTE(v30) = 11;
      v7 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                     (_DWORD *)(v17 + 8),
                     (int *)&v21);
      if ( !v7 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, NotesManager *, _DWORD))(*(_DWORD *)v21 + 44))(
                       *(_DWORD *)(*(_DWORD *)v21 + 44),
                       v21,
                       0);
        v7 = v9;
        v10 = v9 == 0;
        if ( (int)v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9,
            v14,
            v15,
            v16);
          v10 = v7 == 0;
        }
        v20[0] = v10;
      }
      LOBYTE(v30) = 7;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    }
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(
      (NotesManagerTraceLogging::ResetActivationTimeout *)&v22,
      0,
      v19[0],
      v20[0]);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        6665,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7,
        v14,
        v15,
        v16);
    LOBYTE(v30) = 0;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v30 = -1;
    v22 = &NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
    v30 = 12;
    if ( v29 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
      {
        v11 = (volatile signed __int32 *)v29;
        if ( v29 )
        {
          LOBYTE(v30) = 15;
          wil::details::shared_buffer::reset(v29 + 37);
          LOBYTE(v30) = 14;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
          if ( *((_DWORD *)v11 + 1) == 1 )
          {
            *((_DWORD *)v11 + 1) = 2;
            v12 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), (LPCGUID)(v11 + 3));
          }
          *((_DWORD *)v11 + 1) = 3;
          LOBYTE(v30) = 12;
          operator delete((void *)v11);
        }
      }
      v29 = 0;
    }
    LOBYTE(v30) = 17;
    wil::details::shared_buffer::reset(v28);
    LOBYTE(v30) = 16;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
    if ( v25 == 1 )
    {
      v25 = 2;
      v13 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
    }
    v25 = 3;
    LOBYTE(v30) = 12;
    if ( v24 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
    return v7;
  }
}
