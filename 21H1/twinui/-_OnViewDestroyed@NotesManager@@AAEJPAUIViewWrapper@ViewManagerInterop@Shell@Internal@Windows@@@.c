/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102F05B0 (-ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     wil::ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___ @ 0x102DA75C (wil--ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E701E (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXH_N0@Z @ 0x102EA697 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_DestroyTopWindow@NotesManager@@AAEJXZ @ 0x102F1926 (-_DestroyTopWindow@NotesManager@@AAEJXZ.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA (-_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z @ 0x102F7FE5 (-_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC (-_StartCloseApplication@NotesManager@@AAEJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *__thiscall NotesManager::_OnViewDestroyed(
        NotesManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  NotesManager *v2; // ebx
  RTL_SRWLOCK *v3; // edi
  int *v4; // esi
  int *v5; // edi
  void *v6; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *started; // esi
  struct ViewInfo *v8; // edx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // eax
  int v10; // esi
  void *v11; // eax
  void *ShouldApplicationRestart; // eax
  int v13; // edx
  int ViewCount; // eax
  struct NotesManagerLogging *v15; // eax
  char v17; // [esp-8h] [ebp-110h]
  bool v18; // [esp-4h] [ebp-10Ch]
  unsigned int v19; // [esp+0h] [ebp-108h]
  const char *v20; // [esp+4h] [ebp-104h]
  int v21; // [esp+8h] [ebp-100h]
  int *v22; // [esp+10h] [ebp-F8h] BYREF
  struct ViewInfo *v23; // [esp+18h] [ebp-F0h] BYREF
  std::_Ref_count_base *v24; // [esp+1Ch] [ebp-ECh]
  bool v25[4]; // [esp+20h] [ebp-E8h]
  PSRWLOCK SRWLock; // [esp+24h] [ebp-E4h]
  NotesManager *v27; // [esp+28h] [ebp-E0h] BYREF
  NotesManager *v28; // [esp+2Ch] [ebp-DCh]
  int v29; // [esp+30h] [ebp-D8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [esp+34h] [ebp-D4h]
  char v31; // [esp+3Bh] [ebp-CDh]
  void **v32; // [esp+3Ch] [ebp-CCh] BYREF
  _BYTE v33[12]; // [esp+40h] [ebp-C8h] BYREF
  int v34; // [esp+4Ch] [ebp-BCh]
  int v35; // [esp+58h] [ebp-B0h]
  GUID v36; // [esp+60h] [ebp-A8h] BYREF
  _BYTE v37[104]; // [esp+80h] [ebp-88h] BYREF
  volatile signed __int32 *v38; // [esp+E8h] [ebp-20h] BYREF
  _BYTE v39[16]; // [esp+F4h] [ebp-14h] BYREF
  int v40; // [esp+104h] [ebp-4h]
  void *retaddr; // [esp+10Ch] [ebp+4h]

  v2 = this;
  v28 = this;
  v30 = a2;
  v25[0] = _InterlockedOr8((volatile signed __int8 *)this + 116, 0) != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v32,
    (int)"ViewDestroyedActivity",
    (int)this);
  v32 = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)&v32);
  v40 = 0;
  v31 = 0;
  v29 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)v2 + 87);
  if ( a2 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v2 + 88) )
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v2 + 88);
  if ( v2 != (NotesManager *)-348 )
    ReleaseSRWLockExclusive((PSRWLOCK)v2 + 87);
  v23 = 0;
  v24 = 0;
  v3 = (RTL_SRWLOCK *)((char *)v2 + 200);
  SRWLock = (PSRWLOCK)((char *)v2 + 200);
  AcquireSRWLockExclusive((PSRWLOCK)v2 + 50);
  LOBYTE(v40) = 3;
  v4 = (int *)*((_DWORD *)v2 + 52);
  if ( v4 != *((int **)v2 + 53) )
  {
    v5 = (int *)*((_DWORD *)v2 + 53);
    do
    {
      if ( SHIsSameObject(*(int ***)(*v4 + 8), (int **)v30) )
        break;
      v4 += 2;
    }
    while ( v4 != v5 );
    v2 = v28;
    v3 = (RTL_SRWLOCK *)((char *)v28 + 200);
  }
  v22 = v4;
  if ( v4 == *((int **)v2 + 53) )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)&v32,
      ((*((_DWORD *)v2 + 53) - *((_DWORD *)v2 + 52)) >> 3) - 1,
      *((_BYTE *)v2 + 128),
      v25[0]);
    v6 = (void *)NotesManager::_CheckForClosingViewDestruction((int **)v2, (int **)v30);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v19,
        v20,
        v21);
    started = 0;
    v30 = 0;
    goto LABEL_18;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(&v23, v4);
  v8 = v23;
  if ( !_InterlockedOr8((volatile signed __int8 *)v23, 0) )
  {
    v31 = 1;
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(&v29, (int *)v8 + 3);
  }
  v27 = v2;
  v28 = (NotesManager *)&v22;
  v9 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)wil::ResultFromException__lambda_6d6a2cbd75d310230c027da083b978d2___((_DWORD ***)&v27);
  started = v9;
  v30 = v9;
  if ( (int)v9 >= 0 )
  {
    v10 = (*((_DWORD *)v2 + 53) - *((_DWORD *)v2 + 52)) >> 3;
    v28 = (NotesManager *)v10;
    LOBYTE(v40) = 2;
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    if ( v31 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v2 + 72) + 16))(
        *(_DWORD *)(**((_DWORD **)v2 + 72) + 16),
        *((_DWORD *)v2 + 72),
        v29);
      v10 = (int)v28;
    }
    v11 = (void *)NotesManager::_RemoveFromPresentationRegistration(v2, v23);
    if ( (int)v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v11,
        v19,
        v20,
        v21);
    if ( v31 && v10 == 1 )
    {
      if ( !*((_BYTE *)v2 + 131) )
      {
        ShouldApplicationRestart = (void *)NotesManager::_SetShouldApplicationRestart(v19);
        if ( (int)ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            ShouldApplicationRestart,
            v19,
            v20,
            v21);
      }
      started = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)NotesManager::_StartCloseApplication(v2);
      v30 = started;
      if ( (int)started < 0 )
      {
        v13 = 3490;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          v13,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started,
          v19,
          v20,
          v21);
        goto LABEL_38;
      }
    }
    else if ( !NotesManager::_GetViewCount((RTL_SRWLOCK *)v2) )
    {
      started = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)NotesManager::_DestroyTopWindow(
                                                                                       v2,
                                                                                       v10);
      v30 = started;
      if ( (int)started < 0 )
      {
        v13 = 3501;
        goto LABEL_36;
      }
    }
    v18 = v25[0];
    v17 = *((_BYTE *)v2 + 128);
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)v2);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)&v32,
      ViewCount - 1,
      v17,
      v18);
    started = 0;
    v30 = 0;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    3471,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v9,
    v19,
    v20,
    v21);
LABEL_18:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_38:
  LOBYTE(v40) = 1;
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  LOBYTE(v40) = 0;
  if ( v29 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
    started = v30;
  }
  v32 = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v32);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v39);
  wil::details::shared_buffer::reset(&v38);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
  if ( v35 == 1 )
  {
    v35 = 2;
    v15 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v15 + 1), &v36);
  }
  v35 = 3;
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  return started;
}
