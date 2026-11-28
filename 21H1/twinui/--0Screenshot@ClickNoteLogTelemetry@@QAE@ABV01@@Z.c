/*
 * XREFs of ??0Screenshot@ClickNoteLogTelemetry@@QAE@ABV01@@Z @ 0x1034A5C4
 * Callers:
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f__0 @ 0x1014851D (_lambda_c8da636edff4530f3026c4ffb8435e5f_--_lambda_c8da636edff4530f3026c4ffb8435e5f__0.c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::_lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x1014855D (_lambda_d332cc5fb90b17aba57c42df8dce06df_--_lambda_d332cc5fb90b17aba57c42df8dce06df_.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1034A52E (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para_ea_1034A52E.c)
 */

ClickNoteLogTelemetry::Screenshot *__thiscall ClickNoteLogTelemetry::Screenshot::Screenshot(
        ClickNoteLogTelemetry::Screenshot *this,
        const struct ClickNoteLogTelemetry::Screenshot *a2)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (int)a2);
  *(_DWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return this;
}
