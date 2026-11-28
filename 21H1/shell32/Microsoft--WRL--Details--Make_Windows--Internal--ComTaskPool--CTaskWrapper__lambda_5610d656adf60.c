/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c_____lambda_5610d656adf60d5714e7d5df8af4799c___ @ 0x69BC61A6
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5610d656adf60d5714e7d5df8af4799c___ @ 0x69BC6AF3 (Windows--Internal--ComTaskPool--QueueTask__lambda_5610d656adf60d5714e7d5df8af4799c___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_5610d656adf60d5714e7d5df8af4799c_::_lambda_5610d656adf60d5714e7d5df8af4799c_ @ 0x69BC6D5D (_lambda_5610d656adf60d5714e7d5df8af4799c_--_lambda_5610d656adf60d5714e7d5df8af4799c_.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c_____lambda_5610d656adf60d5714e7d5df8af4799c___(
        int *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x28u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_5610d656adf60d5714e7d5df8af4799c_::_lambda_5610d656adf60d5714e7d5df8af4799c_(a2);
    *v5 = &off_69815E64;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
