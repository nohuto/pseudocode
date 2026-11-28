/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x101481C8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x101482A0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d332cc5fb90b1.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z @ 0x1034A5A7 (--0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df_____lambda_d332cc5fb90b17aba57c42df8dce06df___(
        int this,
        int a2)
{
  int result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_DWORD *)this);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 16);
  ClickNoteLogTelemetry::Screenshot::Screenshot(a2 + 32);
  *(_BYTE *)(this + 232) = *(_BYTE *)(a2 + 220);
  result = this;
  *(_DWORD *)this = &off_1000F7F4;
  return result;
}
