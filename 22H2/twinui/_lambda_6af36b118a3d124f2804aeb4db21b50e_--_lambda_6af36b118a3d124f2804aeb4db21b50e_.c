/*
 * XREFs of _lambda_6af36b118a3d124f2804aeb4db21b50e_::_lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x18034EE88
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180358944 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18034F150 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_18034F150.c)
 */

__int64 __fastcall lambda_6af36b118a3d124f2804aeb4db21b50e_::_lambda_6af36b118a3d124f2804aeb4db21b50e_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v5 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v5;
  *((_BYTE *)a3 + 24) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 64));
  *(_QWORD *)(a1 + 64) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return a1;
}
