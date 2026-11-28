/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0977243bea4f39b7edb18907775748fa___::_scalar_deleting_destructor_ @ 0x100D84C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0977243bea4f39b7edb18907775748fa___::_scalar_deleting_destructor_(
        int this,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(this + 12));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
