/*
 * XREFs of ?StartProcessing@CPerWindowNotificationQueue@@UAGJXZ @ 0x100D7D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPerWindowNotificationQueue::StartProcessing(RTL_SRWLOCK *this)
{
  bool v1; // cf
  unsigned int v2; // esi

  AcquireSRWLockExclusive(this + 7);
  v1 = LOBYTE(this[9].Ptr) != 0;
  LOBYTE(this[9].Ptr) = 1;
  v2 = v1 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive(this + 7);
  return v2;
}
