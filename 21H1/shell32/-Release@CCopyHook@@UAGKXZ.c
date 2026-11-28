/*
 * XREFs of ?Release@CCopyHook@@UAGKXZ @ 0x69A79250
 * Callers:
 *     ?Release@CCopyHook@@W3AGKXZ @ 0x699AA210 (-Release@CCopyHook@@W3AGKXZ.c)
 *     _CCopyHook_CreateInstance@12 @ 0x69A79280 (_CCopyHook_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCopyHook::Release(CCopyHook *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this);
  return v1;
}
