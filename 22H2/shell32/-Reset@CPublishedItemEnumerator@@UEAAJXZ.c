/*
 * XREFs of ?Reset@CPublishedItemEnumerator@@UEAAJXZ @ 0x1803642B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x180364BDC (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Reset(CPublishedItemEnumerator *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 9) = 0;
  result = CPublishedItemEnumerator::_EnsureDescription(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
  return result;
}
