/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___::_scalar_deleting_destructor_ @ 0x1012AF60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_53f7da710218a633cb4a597d06d36900_::__lambda_53f7da710218a633cb4a597d06d36900_ @ 0x1012AEC7 (_lambda_53f7da710218a633cb4a597d06d36900_--__lambda_53f7da710218a633cb4a597d06d36900_.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  lambda_53f7da710218a633cb4a597d06d36900_::__lambda_53f7da710218a633cb4a597d06d36900_(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
