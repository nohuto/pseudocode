/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E6E7
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E721 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a21d19c3014573df5ad94d4c2866448___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E675 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___--CTaskW.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi

  *a1 = 0;
  v4 = operator new(0x18u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448_____lambda_5a21d19c3014573df5ad94d4c2866448___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
