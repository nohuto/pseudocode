/*
 * XREFs of ?Destroy@CachedShellState@@QAEXXZ @ 0x6996C525
 * Callers:
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 *     ?Create@CachedShellState@@CGPAV1@PAH@Z @ 0x69911977 (-Create@CachedShellState@@CGPAV1@PAH@Z.c)
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0;
  operator delete(this, (const struct std::nothrow_t *)8);
}
