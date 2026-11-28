/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const_&_::_scalar_deleting_destructor_ @ 0x100A07A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_ @ 0x100A07DD (_lambda_374b151599ada5656202a26ee98d8a25_--__lambda_374b151599ada5656202a26ee98d8a25_.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_374b151599ada5656202a26ee98d8a25__const___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
