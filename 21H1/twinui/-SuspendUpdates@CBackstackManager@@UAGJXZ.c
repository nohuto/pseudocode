/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UAGJXZ @ 0x101D5790
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ @ 0x101D5180 (-EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ.c)
 */

int __stdcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++*((_DWORD *)this + 9);
  CBackstackManager::EnsureVisibleAppTimestamps((IUnknown **)this);
  return 0;
}
