/*
 * XREFs of ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x102E44D6 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QAEXI@Z @ 0x102E5AD4 (-StartActivity@HideNote@NotesManagerTelemetry@@QAEXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102E709B (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F2A43 (-_FocusOnNextView@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z @ 0x102F76CA (-_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::HideNote(void *ecx0, NotesManager *this, unsigned int a3)
{
  int ViewInfo; // esi
  int v5; // edx
  int v6; // ebx
  void *v7; // eax
  int v8; // ebx
  HWND v9; // esi
  bool v10; // cl
  int v11; // ecx
  struct NotesManagerLogging *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-E8h]
  const char *v14; // [esp+4h] [ebp-E4h]
  int v15; // [esp+8h] [ebp-E0h]
  _BYTE *v16; // [esp+10h] [ebp-D8h]
  int v17; // [esp+14h] [ebp-D4h] BYREF
  std::_Ref_count_base *v18; // [esp+18h] [ebp-D0h]
  void **v19; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+20h] [ebp-C8h] BYREF
  int v21; // [esp+2Ch] [ebp-BCh]
  int v22; // [esp+38h] [ebp-B0h]
  GUID v23; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+C8h] [ebp-20h] BYREF
  _BYTE v26[16]; // [esp+D4h] [ebp-14h] BYREF
  int v27; // [esp+E4h] [ebp-4h]
  void *retaddr; // [esp+ECh] [ebp+4h]

  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"HideNote",
    (int)ecx0);
  v19 = &NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)&v19, a3);
  v27 = 1;
  v17 = 0;
  v18 = 0;
  ViewInfo = NotesManager::_GetViewInfo(a3, &v17);
  if ( ViewInfo >= 0 )
  {
    v6 = v17;
    v16 = (_BYTE *)(v17 + 2);
    if ( !_InterlockedOr8((volatile signed __int8 *)(v17 + 2), 0) )
    {
      ViewInfo = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v6 + 12) + 20))(
                   *(_DWORD *)(**(_DWORD **)(v6 + 12) + 20),
                   *(_DWORD *)(v6 + 12),
                   1);
      if ( ViewInfo < 0 )
      {
        v5 = 2847;
        goto LABEL_18;
      }
      v7 = (void *)anonymous_namespace_::RemoveOwnerForFrameWrapper(v6 + 12);
      if ( (int)v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v7,
          v13,
          v14,
          v15);
      *v16 = 1;
      *(_BYTE *)(v17 + 1) = 0;
      ViewInfo = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v6 + 12) + 44))(
                   *(_DWORD *)(**(_DWORD **)(v6 + 12) + 44),
                   *(_DWORD *)(v6 + 12));
      if ( ViewInfo < 0 )
      {
        v5 = 2855;
        goto LABEL_18;
      }
      v8 = v17;
      ViewInfo = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(v17 + 8) + 196))(
                   *(_DWORD *)(**(_DWORD **)(v17 + 8) + 196),
                   *(_DWORD *)(v17 + 8),
                   1);
      if ( ViewInfo < 0 )
      {
        v5 = 2856;
        goto LABEL_18;
      }
      v9 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_DWORD *)(v8 + 8));
      if ( !v9 )
      {
        ViewInfo = -2147023728;
        v5 = 2860;
        goto LABEL_18;
      }
      NotesManager::_FocusOnNextView(&v17);
      ViewInfo = NotesManager::_SendVisibilityChanged((NotesManager *)((char *)this - 68), v9, a3, v10);
      if ( ViewInfo < 0 )
      {
        v5 = 2864;
        goto LABEL_18;
      }
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11);
    }
    ViewInfo = 0;
    goto LABEL_21;
  }
  v5 = 2841;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    v5,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)ViewInfo,
    v13,
    v14,
    v15);
LABEL_21:
  LOBYTE(v27) = 0;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v19 = &NotesManagerTelemetry::HideNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v26);
  wil::details::shared_buffer::reset(&v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v12 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v12 + 1), &v23);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return ViewInfo;
}
