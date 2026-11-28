/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_____lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___ @ 0x1014417A
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_____lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___ @ 0x101442FD (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f178a8dfdfae.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_____lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 3, a2);
  result = this;
  v3[1] = a2[1];
  v3[2] = a2[2];
  v3[3] = a2[3];
  v3[4] = a2[4];
  *this = &off_1000E80C;
  return result;
}
