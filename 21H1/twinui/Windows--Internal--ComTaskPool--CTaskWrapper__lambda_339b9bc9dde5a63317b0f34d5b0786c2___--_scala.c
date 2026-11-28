/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_339b9bc9dde5a63317b0f34d5b0786c2___::_scalar_deleting_destructor_ @ 0x100D8320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_339b9bc9dde5a63317b0f34d5b0786c2___::_scalar_deleting_destructor_(
        int this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)(this + 16));
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(this + 12));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
