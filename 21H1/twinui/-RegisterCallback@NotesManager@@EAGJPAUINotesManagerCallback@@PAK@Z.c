/*
 * XREFs of ?RegisterCallback@NotesManager@@EAGJPAUINotesManagerCallback@@PAK@Z @ 0x102E4360
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     wil::ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___ @ 0x102DA7AC (wil--ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QAEXPAX@Z @ 0x102E5F9D (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QAEXPAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QAEXK@Z @ 0x102E8B5F (-Stop@RegisterCallback@NotesManagerTelemetry@@QAEXK@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void *__thiscall NotesManager::RegisterCallback(
        void *ecx0,
        NotesManager *this,
        struct INotesManagerCallback *a3,
        unsigned int *a4)
{
  void *v4; // eax
  void *v5; // esi
  struct NotesManagerLogging *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-D8h]
  const char *v9; // [esp+4h] [ebp-D4h]
  int v10; // [esp+8h] [ebp-D0h]
  void **v11; // [esp+18h] [ebp-C0h] BYREF
  char v12[12]; // [esp+1Ch] [ebp-BCh] BYREF
  int v13; // [esp+28h] [ebp-B0h]
  int v14; // [esp+34h] [ebp-A4h]
  GUID v15; // [esp+3Ch] [ebp-9Ch] BYREF
  char v16[104]; // [esp+5Ch] [ebp-7Ch] BYREF
  volatile signed __int32 *v17; // [esp+C4h] [ebp-14h] BYREF
  char v18[4]; // [esp+D0h] [ebp-8h] BYREF
  int retaddr; // [esp+DCh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    (int)"RegisterCallback",
    (int)ecx0);
  v11 = &NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity((NotesManagerTelemetry::RegisterCallback *)&v11, a3);
  v4 = (void *)wil::ResultFromException__lambda_a849b002111ad405b27c07d3104a0679___();
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop((NotesManagerTelemetry::RegisterCallback *)&v11, *a4);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2908,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  v11 = &NotesManagerTelemetry::RegisterCallback::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v18);
  wil::details::shared_buffer::reset(&v17);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v6 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v15);
  }
  v14 = 3;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v5;
}
