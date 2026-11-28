/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long_::_scalar_deleting_destructor_ @ 0x1014A860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@IAEKXZ @ 0x10378372 (-InternalRelease@-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@IAEKXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long_::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CSafeElementProxy>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
