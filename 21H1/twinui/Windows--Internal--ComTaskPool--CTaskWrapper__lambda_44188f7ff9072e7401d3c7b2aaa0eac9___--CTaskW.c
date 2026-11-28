/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9_____lambda_44188f7ff9072e7401d3c7b2aaa0eac9___ @ 0x101306E7
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9_____lambda_44188f7ff9072e7401d3c7b2aaa0eac9___ @ 0x10130852 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_44188f7ff9072.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9_____lambda_44188f7ff9072e7401d3c7b2aaa0eac9___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[4] = a2[1];
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 2);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 6, a2 + 3);
  *this = &off_1000BDAC;
  return this;
}
