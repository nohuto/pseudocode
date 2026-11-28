/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::_scalar_deleting_destructor_ @ 0x1013D2B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_ @ 0x1013CE91 (_lambda_8097ef03e22521a7ecf4635632ee8b07_--__lambda_8097ef03e22521a7ecf4635632ee8b07_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_8097ef03e22521a7ecf4635632ee8b07_::__lambda_8097ef03e22521a7ecf4635632ee8b07_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
