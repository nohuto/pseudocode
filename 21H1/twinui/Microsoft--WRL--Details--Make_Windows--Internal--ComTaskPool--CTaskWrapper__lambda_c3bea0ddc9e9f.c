/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014D043
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014D0D2 (Windows--Internal--ComTaskPool--QueueTask__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014CC64 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___--CTaskW.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x18u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
