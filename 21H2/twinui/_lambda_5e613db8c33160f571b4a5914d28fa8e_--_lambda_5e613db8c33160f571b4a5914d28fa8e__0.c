/*
 * XREFs of _lambda_5e613db8c33160f571b4a5914d28fa8e_::_lambda_5e613db8c33160f571b4a5914d28fa8e__0 @ 0x18035100C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18035AB64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180351370 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180351370.c)
 */

__int64 __fastcall lambda_5e613db8c33160f571b4a5914d28fa8e_::_lambda_5e613db8c33160f571b4a5914d28fa8e__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v6 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v6;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v7;
  *((_BYTE *)a3 + 24) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 64));
  *(_QWORD *)(a1 + 64) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  result = a1;
  *(_BYTE *)(a1 + 376) = *a5;
  return result;
}
