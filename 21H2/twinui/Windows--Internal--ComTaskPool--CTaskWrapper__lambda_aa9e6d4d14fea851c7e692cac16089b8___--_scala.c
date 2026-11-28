/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::_scalar_deleting_destructor_ @ 0x180377190
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x180376FF4 (_lambda_aa9e6d4d14fea851c7e692cac16089b8_--__lambda_aa9e6d4d14fea851c7e692cac16089b8_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
