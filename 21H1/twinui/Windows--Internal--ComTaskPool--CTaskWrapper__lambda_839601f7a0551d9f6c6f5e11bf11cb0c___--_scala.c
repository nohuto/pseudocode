/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___::_scalar_deleting_destructor_ @ 0x101F7300
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_ @ 0x101F508B (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
