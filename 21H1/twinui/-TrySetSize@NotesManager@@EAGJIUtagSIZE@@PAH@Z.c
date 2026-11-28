/*
 * XREFs of ?TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z @ 0x102F02F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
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
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QAEXIUtagSIZE@@@Z @ 0x102E6D63 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QAEXIUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QAEXH@Z @ 0x102E9EEE (-Stop@TrySetSize@NotesManagerTelemetry@@QAEXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818 (-_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::TrySetSize(void *ecx0, NotesManager *this, unsigned int a3, struct tagSIZE a4, int *a5)
{
  int *v5; // edi
  void *ViewInfo; // eax
  NotesManager *v8; // ecx
  void *v9; // esi
  bool v10; // zf
  void *v11; // esi
  int v12; // edx
  struct NotesManagerLogging *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-E4h]
  const char *v15; // [esp+4h] [ebp-E0h]
  int v16; // [esp+8h] [ebp-DCh]
  struct ViewInfo *v17; // [esp+10h] [ebp-D4h] BYREF
  std::_Ref_count_base *v18; // [esp+14h] [ebp-D0h]
  void **v19; // [esp+18h] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+1Ch] [ebp-C8h] BYREF
  int v21; // [esp+28h] [ebp-BCh]
  int v22; // [esp+34h] [ebp-B0h]
  GUID v23; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+5Ch] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+C4h] [ebp-20h] BYREF
  _BYTE v26[16]; // [esp+D0h] [ebp-14h] BYREF
  int v27; // [esp+E0h] [ebp-4h]
  NotesManager *retaddr; // [esp+E8h] [ebp+4h]

  v5 = a5;
  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"TrySetSize",
    (int)ecx0);
  v19 = &NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity((NotesManagerTelemetry::TrySetSize *)&v19, a3, a4);
  v27 = 0;
  *v5 = 0;
  v17 = 0;
  v18 = 0;
  LOBYTE(v27) = 1;
  ViewInfo = (void *)NotesManager::_GetViewInfo(a3, &v17);
  v8 = retaddr;
  v9 = ViewInfo;
  v10 = ViewInfo == 0;
  if ( (int)ViewInfo < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo,
      v14,
      v15,
      v16);
    v10 = v9 == 0;
  }
  if ( v10 )
  {
    v11 = (void *)NotesManager::_TrySetSize(v8, v17, &a4, v5);
    if ( (int)v11 < 0 )
    {
      v12 = 2571;
      goto LABEL_10;
    }
LABEL_11:
    NotesManagerTelemetry::TrySetSize::Stop((NotesManagerTelemetry::TrySetSize *)&v19, *v5);
    v11 = 0;
    goto LABEL_12;
  }
  v11 = (void *)NotesManager::_StashPendingTrySetSize((NotesManager *)((char *)this - 68), a3, &a4);
  if ( (int)v11 >= 0 )
    goto LABEL_11;
  v12 = 2567;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    v12,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v11,
    v14,
    v15,
    v16);
LABEL_12:
  LOBYTE(v27) = 0;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v19 = &NotesManagerTelemetry::TrySetSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v26);
  wil::details::shared_buffer::reset(&v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v13 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v13 + 1), &v23);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v11;
}
