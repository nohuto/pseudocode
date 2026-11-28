/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E675
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E6E7 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a21d19c30145.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = *a2;
  this[4] = a2[1];
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 2);
  *this = &off_1000DA8C;
  return this;
}
