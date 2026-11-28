/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long_::Invoke @ 0x1014A9C0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___ @ 0x1014A384 (CSafeElementProxy--InvokeAsync__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long_::Invoke(
        void *this,
        int a2,
        int a3)
{
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = a3;
  CSafeElementProxy::InvokeAsync__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___(*(_DWORD *)(a2 + 12), &v4, (int)this);
  return 0;
}
