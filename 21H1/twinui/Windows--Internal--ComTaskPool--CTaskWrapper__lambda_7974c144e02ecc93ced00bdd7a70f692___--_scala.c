/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7974c144e02ecc93ced00bdd7a70f692___::_scalar_deleting_destructor_ @ 0x102D71E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7974c144e02ecc93ced00bdd7a70f692___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
