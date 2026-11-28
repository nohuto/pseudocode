/*
 * XREFs of ?Release@CItemHandlerCache@@UAGKXZ @ 0x69BB0040
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemHandlerCache@@AAE@XZ @ 0x69BAFBD9 (--1CItemHandlerCache@@AAE@XZ.c)
 */

signed __int32 __stdcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CItemHandlerCache::~CItemHandlerCache(this);
    operator delete(this);
  }
  return v1;
}
