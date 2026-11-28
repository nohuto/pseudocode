/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::_scalar_deleting_destructor_ @ 0x1014D4B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_ @ 0x1014D1C3 (_lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_--__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
