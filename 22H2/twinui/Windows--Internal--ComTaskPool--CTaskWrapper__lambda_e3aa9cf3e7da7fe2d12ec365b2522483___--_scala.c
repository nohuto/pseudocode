/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::_scalar_deleting_destructor_ @ 0x1800C49A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e3aa9cf3e7da7fe2d12ec365b2522483_::__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_ @ 0x1800C46FC (_lambda_e3aa9cf3e7da7fe2d12ec365b2522483_--__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_e3aa9cf3e7da7fe2d12ec365b2522483_::__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
