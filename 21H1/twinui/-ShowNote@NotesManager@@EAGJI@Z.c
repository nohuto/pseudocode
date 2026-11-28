/*
 * XREFs of ?ShowNote@NotesManager@@EAGJI@Z @ 0x102E5140
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x102E4BF5 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QAEXI@Z @ 0x102E69AC (-StartActivity@ShowNote@NotesManagerTelemetry@@QAEXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102E709B (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03 (-_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::ShowNote(void *ecx0, NotesManager *this, unsigned int a3)
{
  void *ViewInfo; // esi
  int v5; // edx
  int v6; // edi
  int v7; // ecx
  int v8; // ecx
  struct NotesManagerLogging *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-E8h]
  const char *v11; // [esp+4h] [ebp-E4h]
  int v12; // [esp+8h] [ebp-E0h]
  int v13; // [esp+14h] [ebp-D4h] BYREF
  std::_Ref_count_base *v14; // [esp+18h] [ebp-D0h]
  void **v15; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v16[12]; // [esp+20h] [ebp-C8h] BYREF
  int v17; // [esp+2Ch] [ebp-BCh]
  int v18; // [esp+38h] [ebp-B0h]
  GUID v19; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v20[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v21; // [esp+C8h] [ebp-20h] BYREF
  _BYTE v22[16]; // [esp+D4h] [ebp-14h] BYREF
  int v23; // [esp+E4h] [ebp-4h]
  int retaddr; // [esp+ECh] [ebp+4h]

  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"ShowNote",
    (int)ecx0);
  v15 = &NotesManagerTelemetry::ShowNote::`vftable';
  NotesManagerTelemetry::ShowNote::StartActivity((NotesManagerTelemetry::ShowNote *)&v15, a3);
  v23 = 1;
  v13 = 0;
  v14 = 0;
  ViewInfo = (void *)NotesManager::_GetViewInfo(a3, &v13);
  if ( (int)ViewInfo >= 0 )
  {
    v6 = v13;
    if ( _InterlockedOr8((volatile signed __int8 *)(v13 + 2), 0) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v6 + 32));
      *(_BYTE *)(v6 + 6) = 1;
      if ( v6 != -32 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 32));
      ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper((_DWORD *)(v6 + 12), *((HWND *)this + 10), v7);
      if ( (int)ViewInfo < 0 )
      {
        v5 = 2890;
        goto LABEL_14;
      }
      ViewInfo = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v6 + 12) + 52))(
                           *(_DWORD *)(**(_DWORD **)(v6 + 12) + 52),
                           *(_DWORD *)(v6 + 12),
                           *(_DWORD *)(v6 + 8));
      if ( (int)ViewInfo < 0 )
      {
        v5 = 2891;
        goto LABEL_14;
      }
      ViewInfo = (void *)NotesManager::_ShowViewAsync(
                           (NotesManager *)((char *)this - 68),
                           *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v6 + 8));
      if ( (int)ViewInfo < 0 )
      {
        v5 = 2892;
        goto LABEL_14;
      }
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    }
    ViewInfo = 0;
    goto LABEL_17;
  }
  v5 = 2879;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ViewInfo,
    v10,
    v11,
    v12);
LABEL_17:
  LOBYTE(v23) = 0;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v15 = &NotesManagerTelemetry::ShowNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v22);
  wil::details::shared_buffer::reset(&v21);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v9 + 1), &v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return ViewInfo;
}
