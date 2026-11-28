/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::_scalar_deleting_destructor_ @ 0x1014AB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ @ 0x1009F7DF (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(this + 4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
