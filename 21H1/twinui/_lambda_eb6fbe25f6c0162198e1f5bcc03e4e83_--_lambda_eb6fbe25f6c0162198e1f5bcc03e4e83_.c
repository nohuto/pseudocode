/*
 * XREFs of _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::_lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_ @ 0x10148595
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_____lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___ @ 0x101482DD (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb6fbe25f6c01.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x1034A490 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

int __thiscall lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::_lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_(int this, int a2)
{
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 16);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(a2 + 32);
  *(_DWORD *)(this + 32) = &ClickNoteLogTelemetry::Launched::`vftable';
  *(_BYTE *)(this + 220) = *(_BYTE *)(a2 + 220);
  return this;
}
