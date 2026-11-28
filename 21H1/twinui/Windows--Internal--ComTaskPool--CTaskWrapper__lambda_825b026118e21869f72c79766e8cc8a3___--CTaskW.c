/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3___::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3_____lambda_825b026118e21869f72c79766e8cc8a3___ @ 0x10148186
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3_____lambda_825b026118e21869f72c79766e8cc8a3___ @ 0x10148216 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_825b026118e21.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z @ 0x1034A5A7 (--0Screenshot@ClickNoteLogTelemetry@@QAE@$$QAV01@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3___::CTaskWrapper__lambda_825b026118e21869f72c79766e8cc8a3_____lambda_825b026118e21869f72c79766e8cc8a3___(
        _DWORD *this,
        int a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2 + 16);
  ClickNoteLogTelemetry::Screenshot::Screenshot(a2 + 32);
  *this = &off_1000F7C4;
  return this;
}
