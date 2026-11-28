/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     wil::ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___ @ 0x102DA7DC (wil--ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x102E4BF5 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E6FA1 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QAEXH_N@Z @ 0x102EA4B1 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QAEXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z @ 0x102F30E2 (-_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03 (-_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9F27 (-_StartDisableActivationTimeoutTimer@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::_HandleViewCreated(RTL_SRWLOCK *this, int **a2)
{
  RTL_SRWLOCK *v2; // ebx
  RTL_SRWLOCK *v3; // esi
  struct IApplicationFrameWrapper *Ptr; // eax
  struct IApplicationFrameWrapper *v5; // ecx
  struct IApplicationFrameWrapper *v6; // esi
  struct IApplicationFrameWrapper *v7; // ebx
  struct IApplicationFrameWrapper *v8; // eax
  struct IApplicationFrameWrapper *v9; // edi
  int v10; // ecx
  void *FrameWrapper; // edi
  int v12; // edx
  int ViewCount; // eax
  int v14; // ecx
  struct IApplicationFrameWrapper *v15; // ecx
  struct NotesManagerLogging *v16; // eax
  void *started; // eax
  struct IApplicationFrameWrapper *v19; // ecx
  struct NotesManagerLogging *v20; // eax
  char v21; // [esp-4h] [ebp-118h]
  unsigned int v22; // [esp+0h] [ebp-114h]
  const char *v23; // [esp+4h] [ebp-110h]
  int v24; // [esp+8h] [ebp-10Ch]
  struct IApplicationFrameWrapper *v25; // [esp+24h] [ebp-F0h]
  struct IApplicationFrameWrapper *v27; // [esp+28h] [ebp-ECh]
  bool v28; // [esp+2Ch] [ebp-E8h]
  struct IApplicationFrameWrapper *v29; // [esp+34h] [ebp-E0h] BYREF
  void **v30; // [esp+38h] [ebp-DCh] BYREF
  _BYTE v31[12]; // [esp+3Ch] [ebp-D8h] BYREF
  int v32; // [esp+48h] [ebp-CCh]
  int v33; // [esp+54h] [ebp-C0h]
  GUID v34[2]; // [esp+5Ch] [ebp-B8h] BYREF
  _BYTE v35[104]; // [esp+7Ch] [ebp-98h] BYREF
  volatile signed __int32 *v36[3]; // [esp+E4h] [ebp-30h] BYREF
  char v37[4]; // [esp+F0h] [ebp-24h] BYREF
  struct tagRECT v38; // [esp+F4h] [ebp-20h] BYREF
  int v39; // [esp+110h] [ebp-4h]
  void *retaddr; // [esp+118h] [ebp+4h]

  v2 = this;
  v3 = this + 50;
  AcquireSRWLockShared(this + 50);
  v39 = 0;
  Ptr = (struct IApplicationFrameWrapper *)v2[52].Ptr;
  v5 = (struct IApplicationFrameWrapper *)v2[53].Ptr;
  v29 = Ptr;
  if ( Ptr != v5 )
  {
    v6 = Ptr;
    v7 = v5;
    do
    {
      if ( SHIsSameObject(*(int ***)(*(_DWORD *)v6 + 8), a2) )
        break;
      v6 = (struct IApplicationFrameWrapper *)((char *)v6 + 8);
    }
    while ( v6 != v7 );
    v2 = this;
    v29 = v6;
    v3 = this + 50;
  }
  v8 = (struct IApplicationFrameWrapper *)v2[52].Ptr;
  v9 = (struct IApplicationFrameWrapper *)v2[53].Ptr;
  v10 = (int)v9;
  v39 = -1;
  v25 = v8;
  v27 = v9;
  v28 = v8 == v9;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( v29 != v9 )
    return (void *)NotesManager::_ShowViewAsync(
                     (NotesManager *)v2,
                     (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v30,
    (int)"ViewCreatedActivity",
    v10);
  v30 = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
  NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)&v30);
  v39 = 2;
  v29 = 0;
  v38.left = 10;
  v38.top = 10;
  v38.right = 360;
  v38.bottom = 360;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&v29);
  FrameWrapper = (void *)NotesManager::_GetFrameWrapper((NotesManager *)v2, &v38, v28, &v29);
  if ( (int)FrameWrapper >= 0 )
  {
    FrameWrapper = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, int **))(*(_DWORD *)v29 + 52))(
                             *(_DWORD *)(*(_DWORD *)v29 + 52),
                             v29,
                             a2);
    if ( (int)FrameWrapper < 0 )
    {
      v12 = 3588;
      goto LABEL_19;
    }
    FrameWrapper = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *))(*(_DWORD *)v29 + 48))(
                             *(_DWORD *)(*(_DWORD *)v29 + 48),
                             v29);
    if ( (int)FrameWrapper < 0 )
    {
      v12 = 3589;
      goto LABEL_19;
    }
    FrameWrapper = (void *)wil::ResultFromException__lambda_db281b4827670d8f4c22f3d2e22b122e___();
    if ( (int)FrameWrapper < 0 )
    {
      v12 = 3603;
      goto LABEL_19;
    }
    v21 = (char)v2[32].Ptr;
    ViewCount = NotesManager::_GetViewCount(v2);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)&v30,
      ViewCount - 1,
      v21);
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(&v29, (HWND)v2[27].Ptr, v14);
    if ( (int)FrameWrapper < 0 )
    {
      v12 = 3607;
      goto LABEL_19;
    }
    if ( v25 == v27 )
    {
      started = (void *)NotesManager::_StartDisableActivationTimeoutTimer(
                          (NotesManager *)v2,
                          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
      if ( (int)started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started,
          v22,
          v23,
          v24);
    }
    LOBYTE(v39) = 1;
    v19 = v29;
    if ( v29 )
    {
      v29 = 0;
      (*(void (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *))(*(_DWORD *)v19 + 8))(
        *(_DWORD *)(*(_DWORD *)v19 + 8),
        v19);
    }
    v39 = -1;
    v30 = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
    v39 = 6;
    wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v37);
    LOBYTE(v39) = 8;
    wil::details::shared_buffer::reset(v36);
    LOBYTE(v39) = 7;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v35);
    if ( v33 == 1 )
    {
      v33 = 2;
      v20 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v20 + 1), v34);
    }
    v33 = 3;
    LOBYTE(v39) = 6;
    if ( v32 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
    v39 = -1;
    return (void *)NotesManager::_ShowViewAsync(
                     (NotesManager *)v2,
                     (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  }
  v12 = 3586;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    v12,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    FrameWrapper,
    v22,
    v23,
    v24);
  LOBYTE(v39) = 1;
  v15 = v29;
  if ( v29 )
  {
    v29 = 0;
    (*(void (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *))(*(_DWORD *)v15 + 8))(
      *(_DWORD *)(*(_DWORD *)v15 + 8),
      v15);
  }
  v39 = -1;
  v30 = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
  v39 = 3;
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v37);
  LOBYTE(v39) = 5;
  wil::details::shared_buffer::reset(v36);
  LOBYTE(v39) = 4;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v35);
  if ( v33 == 1 )
  {
    v33 = 2;
    v16 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v16 + 1), v34);
  }
  v33 = 3;
  LOBYTE(v39) = 3;
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  v39 = -1;
  return FrameWrapper;
}
