/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_____lambda_3fd7e60e82f0b8cda9bb760875d0d62a___ @ 0x69C56CBC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___ @ 0x69C56E5A (Windows--Internal--ComTaskPool--QueueTask__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_ @ 0x69C5709E (_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_--_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_____lambda_3fd7e60e82f0b8cda9bb760875d0d62a___(
        int *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x30u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_(a2);
    *v5 = &off_69819870;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
