/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___::_scalar_deleting_destructor_ @ 0x101F73F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_ @ 0x101F50C1 (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--__lambda_f974c585d52d21bc9cea42a3a22c6b14_.c)
 */

unsigned int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___::_scalar_deleting_destructor_(
        unsigned int *this,
        char a2)
{
  lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
