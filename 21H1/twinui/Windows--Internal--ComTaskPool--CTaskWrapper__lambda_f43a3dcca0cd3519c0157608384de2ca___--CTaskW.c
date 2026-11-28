/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___ @ 0x101307DB
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___ @ 0x1013093A (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f43a3dcca0cd3.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca_____lambda_f43a3dcca0cd3519c0157608384de2ca___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[4] = a2[1];
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 2);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 6, a2 + 3);
  *this = &off_1000BDE8;
  return this;
}
