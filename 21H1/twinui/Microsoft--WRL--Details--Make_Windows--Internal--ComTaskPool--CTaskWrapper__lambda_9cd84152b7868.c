/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9cd84152b7868f3f06620ccd45beadf8_____lambda_9cd84152b7868f3f06620ccd45beadf8___ @ 0x101F2A40
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9cd84152b7868f3f06620ccd45beadf8___ @ 0x101F3957 (Windows--Internal--ComTaskPool--QueueTask__lambda_9cd84152b7868f3f06620ccd45beadf8___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_9cd84152b7868f3f06620ccd45beadf8_::_lambda_9cd84152b7868f3f06620ccd45beadf8_ @ 0x101F4A74 (_lambda_9cd84152b7868f3f06620ccd45beadf8_--_lambda_9cd84152b7868f3f06620ccd45beadf8_.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9cd84152b7868f3f06620ccd45beadf8_____lambda_9cd84152b7868f3f06620ccd45beadf8___(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x40u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_9cd84152b7868f3f06620ccd45beadf8_::_lambda_9cd84152b7868f3f06620ccd45beadf8_(a2);
    *v5 = &off_1000C04C;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
