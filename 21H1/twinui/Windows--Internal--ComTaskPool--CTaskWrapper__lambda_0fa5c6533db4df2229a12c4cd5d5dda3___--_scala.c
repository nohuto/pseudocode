/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___::_scalar_deleting_destructor_ @ 0x101F6FA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_ @ 0x101F4F25 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
