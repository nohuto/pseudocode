/*
 * XREFs of ??0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z @ 0x1034A5A7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3___::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3_____lambda_825b026118e21869f72c79766e8cc8a3___ @ 0x10148186 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x101481C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___--CTaskW.c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f_ @ 0x101484D5 (_lambda_c8da636edff4530f3026c4ffb8435e5f_--_lambda_c8da636edff4530f3026c4ffb8435e5f_.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x1034A490 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

struct wil::details::IFailureCallback *__thiscall ClickNoteLogTelemetry::Screenshot::Screenshot(
        struct wil::details::IFailureCallback *this,
        int a2)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    a2);
  *(_DWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return this;
}
