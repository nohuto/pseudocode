/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29___::_scalar_deleting_destructor_ @ 0x1801A66B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_ @ 0x1801A3738 (_lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_--__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
