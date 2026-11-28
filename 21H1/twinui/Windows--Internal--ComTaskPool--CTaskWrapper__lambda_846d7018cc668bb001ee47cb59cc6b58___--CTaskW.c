/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58___::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58_____lambda_846d7018cc668bb001ee47cb59cc6b58___ @ 0x10130761
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58_____lambda_846d7018cc668bb001ee47cb59cc6b58___ @ 0x101308C6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_846d7018cc668.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58___::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58_____lambda_846d7018cc668bb001ee47cb59cc6b58___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[4] = a2[1];
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 5, a2 + 2);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 6, a2 + 3);
  *this = &off_1000BDFC;
  return this;
}
