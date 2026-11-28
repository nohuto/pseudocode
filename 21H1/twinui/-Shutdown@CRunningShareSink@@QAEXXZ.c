/*
 * XREFs of ?Shutdown@CRunningShareSink@@QAEXXZ @ 0x1037970F
 * Callers:
 *     ?OnDestroy@FlowUIBase@@UAEXXZ @ 0x103783C0 (-OnDestroy@FlowUIBase@@UAEXXZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

void __thiscall CRunningShareSink::Shutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  CSafeElementProxy *Ptr; // ecx

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  Ptr = (CSafeElementProxy *)this[8].Ptr;
  if ( Ptr )
  {
    this[8].Ptr = 0;
    CSafeElementProxy::Release(Ptr);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
