/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EAGJII@Z @ 0x102E50C0 (-ShowAsStandalone@NotesManager@@EAGJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EAGJIIPAUNoteShowOptions@@@Z @ 0x102E5100 (-ShowAsStandaloneWithOptions@NotesManager@@EAGJIIPAUNoteShowOptions@@@Z.c)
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
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QAEXII_N0@Z @ 0x102E685E (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QAEXII_N0@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QAEX_N@Z @ 0x102E993E (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QAEX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102FA125 (-_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  void *v5; // esi
  int v6; // edx
  struct NotesManagerLogging *v7; // eax
  char v9; // [esp-8h] [ebp-ECh]
  char v10; // [esp-4h] [ebp-E8h]
  unsigned int v11; // [esp+0h] [ebp-E4h]
  const char *v12; // [esp+4h] [ebp-E0h]
  int v13; // [esp+8h] [ebp-DCh]
  struct ViewInfo *v14; // [esp+10h] [ebp-D4h] BYREF
  std::_Ref_count_base *v15; // [esp+14h] [ebp-D0h]
  void **v16; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v17[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v18; // [esp+28h] [ebp-BCh]
  int v19; // [esp+34h] [ebp-B0h]
  GUID v20; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v21[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v22; // [esp+C4h] [ebp-20h] BYREF
  _BYTE v23[16]; // [esp+D0h] [ebp-14h] BYREF
  int v24; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"ShowAsStandalone",
    (int)this);
  v10 = *((_BYTE *)a4 + 1);
  v9 = *(_BYTE *)a4;
  v16 = &NotesManagerTelemetry::ShowAsStandalone::`vftable';
  NotesManagerTelemetry::ShowAsStandalone::StartActivity(
    (NotesManagerTelemetry::ShowAsStandalone *)&v16,
    a2,
    a3,
    v9,
    v10);
  v24 = 1;
  v14 = 0;
  v15 = 0;
  if ( NotesManager::_GetViewInfo((RTL_SRWLOCK *)this, a2, &v14) )
  {
    v5 = (void *)NotesManager::_StashPendingShowAsStandalone(this, a2, a3, a4);
    if ( (int)v5 < 0 )
    {
      v6 = 5324;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5,
        v11,
        v12,
        v13);
      goto LABEL_10;
    }
    NotesManagerTelemetry::ShowAsStandalone::Stop((NotesManagerTelemetry::ShowAsStandalone *)&v16, 1);
  }
  else
  {
    v5 = (void *)NotesManager::_ShowAsStandalone(this, v14, a3, a4);
    if ( (int)v5 < 0 )
    {
      v6 = 5328;
      goto LABEL_7;
    }
    NotesManagerTelemetry::ShowAsStandalone::Stop((NotesManagerTelemetry::ShowAsStandalone *)&v16, 0);
  }
  v5 = 0;
LABEL_10:
  LOBYTE(v24) = 0;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v16 = &NotesManagerTelemetry::ShowAsStandalone::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v7 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v7 + 1), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v5;
}
