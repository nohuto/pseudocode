/*
 * XREFs of UIThreadInvoker::InvokeHelper__lambda_392e3815c39d65a0ced59279f287ba5c___::_scalar_deleting_destructor_ @ 0x1035D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall UIThreadInvoker::InvokeHelper__lambda_392e3815c39d65a0ced59279f287ba5c___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 3);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 2);
  *this = (int)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
