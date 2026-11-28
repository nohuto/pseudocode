/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&_::_scalar_deleting_destructor_ @ 0x10143450
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_ @ 0x10142D41 (_lambda_63c46b63628a6e7744055267f2aa8f89_--__lambda_63c46b63628a6e7744055267f2aa8f89_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89____::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
