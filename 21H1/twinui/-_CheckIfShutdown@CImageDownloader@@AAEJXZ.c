/*
 * XREFs of ?_CheckIfShutdown@CImageDownloader@@AAEJXZ @ 0x10207B87
 * Callers:
 *     _lambda_416f21b3a35a626e4b1598fdfada0215_::operator() @ 0x10206AEA (_lambda_416f21b3a35a626e4b1598fdfada0215_--operator().c)
 *     _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C (_lambda_5dfc412b748eb48f277d104398cc7fd5_--operator().c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z @ 0x102074A9 (-PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z @ 0x10207544 (-PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CImageDownloader::_CheckIfShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  unsigned int v3; // esi

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  v3 = LOBYTE(this[12].Ptr) != 0 ? 0x80004004 : 0;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
