/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___::_scalar_deleting_destructor_ @ 0x101489E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_ @ 0x101485F9 (_lambda_c8da636edff4530f3026c4ffb8435e5f_--__lambda_c8da636edff4530f3026c4ffb8435e5f_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
