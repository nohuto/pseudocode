/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___::_scalar_deleting_destructor_ @ 0x1013CB10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8d444793675bc85bc0b04064027ae0d1_::__lambda_8d444793675bc85bc0b04064027ae0d1_ @ 0x1013C9C3 (_lambda_8d444793675bc85bc0b04064027ae0d1_--__lambda_8d444793675bc85bc0b04064027ae0d1_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_8d444793675bc85bc0b04064027ae0d1_::__lambda_8d444793675bc85bc0b04064027ae0d1_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
