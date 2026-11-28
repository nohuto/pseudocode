/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@IAEKXZ @ 0x10378372
 * Callers:
 *     _lambda_f0bf29c0946ec1659d94318be76bfd0d_::__lambda_f0bf29c0946ec1659d94318be76bfd0d_ @ 0x1014A62D (_lambda_f0bf29c0946ec1659d94318be76bfd0d_--__lambda_f0bf29c0946ec1659d94318be76bfd0d_.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long_::_scalar_deleting_destructor_ @ 0x1014A860 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_ISharableItemSelectorFlyo_ea_1014A860.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<CSafeElementProxy>::InternalRelease(CSafeElementProxy **this)
{
  CSafeElementProxy *v1; // edx
  signed __int32 result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return CSafeElementProxy::Release(v1);
  }
  return result;
}
