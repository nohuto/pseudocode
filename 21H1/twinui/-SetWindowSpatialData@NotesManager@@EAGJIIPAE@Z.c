/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z @ 0x102E4E80
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YGJPBEIPAUtagPOINT@@PAUtagSIZE@@@Z @ 0x102E4287 (-ReadSpatialData@SpatialDataReadWriteUtils@@YGJPBEIPAUtagPOINT@@PAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x102E466F (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QAEXII@Z @ 0x102E660D (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QAEXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102E709B (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6 (-_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486 (-_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::SetWindowSpatialData(
        void *ecx0,
        NotesManager *this,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  void *SpatialData; // eax
  int v7; // esi
  int v8; // ecx
  struct NotesManagerLogging *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-FCh]
  unsigned int v11; // [esp+0h] [ebp-FCh]
  struct tagPOINT *v12; // [esp+4h] [ebp-F8h]
  const char *v13; // [esp+4h] [ebp-F8h]
  struct tagSIZE *v14; // [esp+8h] [ebp-F4h]
  int v15; // [esp+8h] [ebp-F4h]
  struct tagSIZE v16; // [esp+10h] [ebp-ECh] BYREF
  struct tagPOINT v17; // [esp+18h] [ebp-E4h] BYREF
  void **v18; // [esp+20h] [ebp-DCh] BYREF
  _BYTE v19[12]; // [esp+24h] [ebp-D8h] BYREF
  int v20; // [esp+30h] [ebp-CCh]
  int v21; // [esp+3Ch] [ebp-C0h]
  GUID v22; // [esp+44h] [ebp-B8h] BYREF
  _BYTE v23[104]; // [esp+64h] [ebp-98h] BYREF
  volatile signed __int32 *v24; // [esp+CCh] [ebp-30h] BYREF
  _BYTE v25[4]; // [esp+D8h] [ebp-24h] BYREF
  RECT v26; // [esp+DCh] [ebp-20h] BYREF
  int v27; // [esp+F8h] [ebp-4h]
  int retaddr; // [esp+100h] [ebp+4h]

  if ( *((_BYTE *)this + 296) )
    return 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SetWindowSpatialData",
    (int)ecx0);
  v18 = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity(
    (NotesManagerTelemetry::SetWindowSpatialData *)&v18,
    a3,
    a4);
  v27 = 0;
  v17.x = 0;
  v17.y = 0;
  v16.cx = 0;
  v16.cy = 0;
  SpatialData = SpatialDataReadWriteUtils::ReadSpatialData(
                  (int)a5,
                  0,
                  (unsigned int)this,
                  (SpatialDataReadWriteUtils *)&v17,
                  (unsigned __int8 *)&v16,
                  v10,
                  v12,
                  v14);
  v7 = (int)SpatialData;
  if ( (int)SpatialData >= 0 )
  {
    v26.right = v17.x + v16.cx;
    v26.left = v17.x;
    v26.bottom = v17.y + v16.cy;
    v26.top = v17.y;
    anonymous_namespace_::ScaleEffectiveToRaw(&v16.cx, &v17.x, &v26);
    if ( !NotesManager::_SetViewSizeAndPosition((NotesManager *)((char *)this - 68), a3, v16, v17)
      || (v7 = NotesManager::_StashPendingSizeAndPosition((NotesManager *)((char *)this - 68), a3, &v16, &v17), v7 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
      v7 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2388,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      SpatialData,
      v11,
      v13,
      v15);
  }
  v18 = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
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
  return v7;
}
