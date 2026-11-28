/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___::_scalar_deleting_destructor_ @ 0x10148A10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_ @ 0x10148617 (_lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_--__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
