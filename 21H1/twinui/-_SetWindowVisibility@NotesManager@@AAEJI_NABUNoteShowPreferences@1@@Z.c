/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EAGJIH@Z @ 0x102E5040 (-SetWindowVisibility@NotesManager@@EAGJIH@Z.c)
 *     ?SetWindowVisibilityWithOptions@NotesManager@@EAGJIHPAUNoteShowOptions@@@Z @ 0x102E5080 (-SetWindowVisibilityWithOptions@NotesManager@@EAGJIHPAUNoteShowOptions@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z @ 0x102E66A5 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QAEX_N@Z @ 0x102E955E (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QAEX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z @ 0x102FAB8B (-_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::_SetWindowVisibility(
        RTL_SRWLOCK *this,
        unsigned int a2,
        bool a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int ViewInfo; // eax
  void *v6; // esi
  int v7; // edx
  struct ViewInfo *v8; // edx
  struct NotesManagerLogging *v9; // eax
  char v11; // [esp-8h] [ebp-ECh]
  char v12; // [esp-4h] [ebp-E8h]
  unsigned int v13; // [esp+0h] [ebp-E4h]
  const char *v14; // [esp+4h] [ebp-E0h]
  int v15; // [esp+8h] [ebp-DCh]
  struct ViewInfo *v16; // [esp+10h] [ebp-D4h] BYREF
  std::_Ref_count_base *v17; // [esp+14h] [ebp-D0h]
  void **v18; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v19[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v20; // [esp+28h] [ebp-BCh]
  int v21; // [esp+34h] [ebp-B0h]
  GUID v22; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v23[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v24; // [esp+C4h] [ebp-20h] BYREF
  _BYTE v25[16]; // [esp+D0h] [ebp-14h] BYREF
  int v26; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SetWindowVisibility",
    (int)this);
  v12 = *((_BYTE *)a4 + 1);
  v11 = *(_BYTE *)a4;
  v18 = &NotesManagerTelemetry::SetWindowVisibility::`vftable';
  NotesManagerTelemetry::SetWindowVisibility::StartActivity(
    (NotesManagerTelemetry::SetWindowVisibility *)&v18,
    a2,
    a3,
    v11,
    v12);
  v26 = 1;
  v16 = 0;
  v17 = 0;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, &v16);
  if ( a3 && ViewInfo )
  {
    v6 = (void *)NotesManager::_StashPendingVisibility((NotesManager *)this, a2, a4);
    if ( (int)v6 < 0 )
    {
      v7 = 4114;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v13,
        v14,
        v15);
      goto LABEL_11;
    }
    NotesManagerTelemetry::SetWindowVisibility::Stop((NotesManagerTelemetry::SetWindowVisibility *)&v18, 1);
  }
  else
  {
    v8 = v16;
    *((_BYTE *)v16 + 3) = *((_BYTE *)a4 + 1) == 0;
    v6 = NotesManager::_SetWindowVisibility((NotesManager *)this, v8, a3, a4, *((_BYTE *)a4 + 1));
    if ( (int)v6 < 0 )
    {
      v7 = 4121;
      goto LABEL_8;
    }
    NotesManagerTelemetry::SetWindowVisibility::Stop((NotesManagerTelemetry::SetWindowVisibility *)&v18, 0);
  }
  v6 = 0;
LABEL_11:
  LOBYTE(v26) = 0;
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  v18 = &NotesManagerTelemetry::SetWindowVisibility::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
  wil::details::shared_buffer::reset(&v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v9 + 1), &v22);
  }
  v21 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v6;
}
