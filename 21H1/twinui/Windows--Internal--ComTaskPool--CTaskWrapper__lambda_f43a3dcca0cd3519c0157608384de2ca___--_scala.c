/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::_scalar_deleting_destructor_ @ 0x10131700
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_ @ 0x101311D1 (_lambda_f43a3dcca0cd3519c0157608384de2ca_--__lambda_f43a3dcca0cd3519c0157608384de2ca_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
