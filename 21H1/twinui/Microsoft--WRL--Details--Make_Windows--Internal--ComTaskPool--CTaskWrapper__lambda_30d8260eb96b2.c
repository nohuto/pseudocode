/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30d8260eb96b211d683296becd4f59ad_____lambda_30d8260eb96b211d683296becd4f59ad___ @ 0x101F274C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_30d8260eb96b211d683296becd4f59ad___ @ 0x101F3547 (Windows--Internal--ComTaskPool--QueueTask__lambda_30d8260eb96b211d683296becd4f59ad___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad_ @ 0x101F4570 (_lambda_30d8260eb96b211d683296becd4f59ad_--_lambda_30d8260eb96b211d683296becd4f59ad_.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30d8260eb96b211d683296becd4f59ad_____lambda_30d8260eb96b211d683296becd4f59ad___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x60u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad_(a2);
    *v5 = &off_1000C010;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
