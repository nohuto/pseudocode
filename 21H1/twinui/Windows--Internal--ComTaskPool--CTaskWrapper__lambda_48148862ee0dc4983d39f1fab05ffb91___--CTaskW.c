/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91___::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91_____lambda_48148862ee0dc4983d39f1fab05ffb91___ @ 0x1014F22D
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91_____lambda_48148862ee0dc4983d39f1fab05ffb91___ @ 0x1014F3C3 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48148862ee0dc.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91___::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91_____lambda_48148862ee0dc4983d39f1fab05ffb91___(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 3, a2);
  *(_DWORD *)(v3 + 4) = a2[1];
  result = this;
  *this = &off_1001175C;
  return result;
}
