/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882_____lambda_37acc0e027b02dd7281788b87a386882___ @ 0x101306B3
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882_____lambda_37acc0e027b02dd7281788b87a386882___ @ 0x10130818 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_37acc0e027b02.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882_____lambda_37acc0e027b02dd7281788b87a386882___(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 3, a2);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>((_DWORD *)(v3 + 4), a2 + 1);
  *this = &off_1000BE10;
  return this;
}
