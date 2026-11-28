/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802D0F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802C715C (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBB28 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802D31A8 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802D6F0C (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        struct INotesManagerCallback *a2,
        unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-178h] BYREF
  struct INotesManagerCallback *v10; // [rsp+28h] [rbp-170h]
  unsigned int *v11; // [rsp+30h] [rbp-168h]
  _QWORD v12[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"RegisterCallback");
  v12[0] = &NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity((NotesManagerTelemetry::RegisterCallback *)v12, a2);
  v10 = a2;
  *(_QWORD *)v9 = (char *)this - 136;
  v11 = a3;
  v6 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___((__int64)v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop((NotesManagerTelemetry::RegisterCallback *)v12, *a3);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB66,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback((NotesManagerTelemetry::RegisterCallback *)v12);
  return v7;
}
