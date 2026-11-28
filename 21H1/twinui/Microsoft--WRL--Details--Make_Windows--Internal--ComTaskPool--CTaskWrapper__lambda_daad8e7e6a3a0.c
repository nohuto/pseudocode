/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daad8e7e6a3a0a5eed56aabe24c6562f_____lambda_daad8e7e6a3a0a5eed56aabe24c6562f___ @ 0x100A27D3
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_daad8e7e6a3a0a5eed56aabe24c6562f___ @ 0x100A26FB (Windows--Internal--ComTaskPool--QueueTask__lambda_daad8e7e6a3a0a5eed56aabe24c6562f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

const NDR_EXPR_DESC ****__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daad8e7e6a3a0a5eed56aabe24c6562f_____lambda_daad8e7e6a3a0a5eed56aabe24c6562f___(
        const NDR_EXPR_DESC ****a1,
        const NDR_EXPR_DESC ***a2)
{
  const NDR_EXPR_DESC ***v4; // eax
  const NDR_EXPR_DESC ***v5; // esi
  const NDR_EXPR_DESC ***v6; // ecx

  *a1 = 0;
  v4 = (const NDR_EXPR_DESC ***)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = *a2;
    v6 = a2 + 1;
    v5[4] = 0;
    if ( v5 + 4 != a2 + 1 )
    {
      v5[4] = *v6;
      *v6 = 0;
    }
    *v5 = &pStubDescriptor.pExprInfo;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
