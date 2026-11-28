/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d_____lambda_a721ed20fd8f5dce41358d704f1a3b0d___ @ 0x103A5CDC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a721ed20fd8f5dce41358d704f1a3b0d___ @ 0x103A5E14 (Windows--Internal--ComTaskPool--QueueTask__lambda_a721ed20fd8f5dce41358d704f1a3b0d___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d_ @ 0x103A604A (_lambda_a721ed20fd8f5dce41358d704f1a3b0d_--_lambda_a721ed20fd8f5dce41358d704f1a3b0d_.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d_____lambda_a721ed20fd8f5dce41358d704f1a3b0d___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d_(a2);
    *v5 = &off_1001137C;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
