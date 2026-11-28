/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E2CB
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E2F9 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de9e8d8a48ab3.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = 0;
  if ( this + 3 != a2 )
  {
    this[3] = *a2;
    *a2 = 0;
  }
  *this = &off_1000DA18;
  return this;
}
