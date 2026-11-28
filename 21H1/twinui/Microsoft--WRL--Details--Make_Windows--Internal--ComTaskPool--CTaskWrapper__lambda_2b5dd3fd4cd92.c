/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_____lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___ @ 0x1031AEC3
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___ @ 0x1031B2BC (Windows--Internal--ComTaskPool--QueueTask__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_aa2e822e74d8c45df6b1a03091601dd0_::_lambda_aa2e822e74d8c45df6b1a03091601dd0_ @ 0x10316FC0 (_lambda_aa2e822e74d8c45df6b1a03091601dd0_--_lambda_aa2e822e74d8c45df6b1a03091601dd0_.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_____lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x24u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    lambda_aa2e822e74d8c45df6b1a03091601dd0_::_lambda_aa2e822e74d8c45df6b1a03091601dd0_(v5 + 3, a2);
    *v5 = &off_1000F050;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
