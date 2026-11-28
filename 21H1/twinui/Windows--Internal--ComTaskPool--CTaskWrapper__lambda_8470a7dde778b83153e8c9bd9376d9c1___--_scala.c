/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::_scalar_deleting_destructor_ @ 0x101511E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IAEKXZ @ 0x103B62E9 (-InternalRelease@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IAEKXZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  Microsoft::WRL::ComPtr<TabletModeToast>::InternalRelease(this + 6);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
