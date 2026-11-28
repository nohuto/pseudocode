/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::_scalar_deleting_destructor_ @ 0x1013E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 5);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
