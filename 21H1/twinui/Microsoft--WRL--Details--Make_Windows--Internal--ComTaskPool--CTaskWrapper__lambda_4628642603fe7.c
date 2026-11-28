/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4628642603fe7c9056f0ceea024bb76b_____lambda_4628642603fe7c9056f0ceea024bb76b___ @ 0x101F287C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4628642603fe7c9056f0ceea024bb76b___ @ 0x101F36E7 (Windows--Internal--ComTaskPool--QueueTask__lambda_4628642603fe7c9056f0ceea024bb76b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_ @ 0x101F478E (_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_--_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4628642603fe7c9056f0ceea024bb76b_____lambda_4628642603fe7c9056f0ceea024bb76b___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x38u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_(a2);
    *v5 = &off_1000C038;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
