/*
 * XREFs of ?_StartDisableActivationTimeoutTimer@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9F27
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x1019EBD9 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPo_ea_1019EBD9.c)
 *     ?StartActivity@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QAEXXZ @ 0x102E552F (-StartActivity@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QAEXXZ.c)
 */

int __thiscall NotesManager::_StartDisableActivationTimeoutTimer(
        NotesManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  _DWORD *v3; // eax
  PTP_TIMER ThreadpoolTimer; // eax
  void *v5; // ecx
  _TP_TIMER *v6; // ebx
  void *v7; // esi
  int LastError; // ebx
  int v9; // ecx
  volatile signed __int32 *v10; // esi
  struct NotesManagerLogging *v11; // eax
  struct NotesManagerLogging *v12; // eax
  void *v14; // [esp+0h] [ebp-E8h]
  unsigned int v15; // [esp+4h] [ebp-E4h]
  const char *v16; // [esp+8h] [ebp-E0h]
  _FILETIME pftDueTime; // [esp+10h] [ebp-D8h] BYREF
  _DWORD *v18; // [esp+18h] [ebp-D0h]
  void **v19; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+20h] [ebp-C8h] BYREF
  int v21; // [esp+2Ch] [ebp-BCh]
  int v22; // [esp+38h] [ebp-B0h]
  GUID ActivityId; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 **v26; // [esp+D4h] [ebp-14h]
  int v27; // [esp+E4h] [ebp-4h]
  int retaddr; // [esp+ECh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"DisableActivationTimeoutTimerStart",
    (int)this);
  v19 = &NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::StartActivity((NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *)&v19);
  v27 = 0;
  v3 = operator new(8u);
  v18 = v3;
  if ( v3 )
  {
    *v3 = a2;
    v3[1] = this;
  }
  else
  {
    v3 = 0;
  }
  v18 = v3;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)NotesManager::_DisableActivationTimeoutPolicyTimerCallback,
                      v3,
                      0);
  v5 = (void *)*((_DWORD *)this + 90);
  v6 = ThreadpoolTimer;
  if ( v5 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v5);
  *((_DWORD *)this + 90) = v6;
  if ( v6 )
  {
    v7 = 0;
    pftDueTime.dwLowDateTime = -20000000;
    pftDueTime.dwHighDateTime = -1;
    SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v9);
    LastError = 0;
  }
  else
  {
    v7 = v18;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v14,
                  v15,
                  v16);
  }
  if ( v7 )
    operator delete(v7);
  v19 = &NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  if ( v26 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)v26) )
    {
      v10 = (volatile signed __int32 *)v26;
      if ( v26 )
      {
        wil::details::shared_buffer::reset(v26 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v10 + 11));
        if ( *((_DWORD *)v10 + 1) == 1 )
        {
          *((_DWORD *)v10 + 1) = 2;
          v11 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), (LPCGUID)(v10 + 3));
        }
        *((_DWORD *)v10 + 1) = 3;
        operator delete((void *)v10);
      }
    }
    v26 = 0;
  }
  wil::details::shared_buffer::reset(&v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v12 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &ActivityId);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return LastError;
}
