/*
 * XREFs of ?Release@CEnumCategoryGUID@@UAGKXZ @ 0x69A838A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CEnumCategoryGUID::Release(CEnumCategoryGUID *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this);
  return v1;
}
