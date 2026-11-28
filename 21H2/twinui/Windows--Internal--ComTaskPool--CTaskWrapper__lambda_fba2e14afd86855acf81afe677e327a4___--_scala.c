/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::_scalar_deleting_destructor_ @ 0x18035ECC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x18035E8BC (_lambda_fba2e14afd86855acf81afe677e327a4_--__lambda_fba2e14afd86855acf81afe677e327a4_.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
