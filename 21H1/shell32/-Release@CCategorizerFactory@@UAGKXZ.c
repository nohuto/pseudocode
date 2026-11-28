/*
 * XREFs of ?Release@CCategorizerFactory@@UAGKXZ @ 0x69A83780
 * Callers:
 *     _CCategorizerFactory_CreateInstance@12 @ 0x69A84D90 (_CCategorizerFactory_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCategorizerFactory::Release(CCategorizerFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CCategorizerFactory::`vftable';
    operator delete(this);
  }
  return v1;
}
