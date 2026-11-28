/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E2F9
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E333 (Windows--Internal--ComTaskPool--QueueTask__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___ @ 0x1013E2CB (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___--CTaskW.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x10u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564_____lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
