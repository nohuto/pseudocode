/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::_scalar_deleting_destructor_ @ 0x101489B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x101485DC (_lambda_d332cc5fb90b17aba57c42df8dce06df_--__lambda_d332cc5fb90b17aba57c42df8dce06df_.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_((int)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
