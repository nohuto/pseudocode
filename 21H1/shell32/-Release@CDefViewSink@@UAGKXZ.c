/*
 * XREFs of ?Release@CDefViewSink@@UAGKXZ @ 0x69963570
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AAEXXZ @ 0x69949A10 (-_ReleaseCurrentCollection@CDefView@@AAEXXZ.c)
 *     ?Release@CDefViewSink@@W3AGKXZ @ 0x699A9B10 (-Release@CDefViewSink@@W3AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CDefViewSink::Release(CDefViewSink *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return v1;
}
