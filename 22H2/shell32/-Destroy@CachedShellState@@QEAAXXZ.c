/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800D70F8
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180043554 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180043664 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
}
