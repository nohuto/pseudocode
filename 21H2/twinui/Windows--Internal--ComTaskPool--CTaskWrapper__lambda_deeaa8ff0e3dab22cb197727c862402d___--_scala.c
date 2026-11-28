/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_scalar_deleting_destructor_ @ 0x1801A6650
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801A36FC (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
