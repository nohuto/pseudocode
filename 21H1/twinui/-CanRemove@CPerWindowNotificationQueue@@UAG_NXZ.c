/*
 * XREFs of ?CanRemove@CPerWindowNotificationQueue@@UAG_NXZ @ 0x100D7CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CPerWindowNotificationQueue::CanRemove(RTL_SRWLOCK *this)
{
  bool v1; // bl

  AcquireSRWLockExclusive(this + 7);
  v1 = 0;
  if ( !LOBYTE(this[9].Ptr) && !this[4].Ptr )
    v1 = this[10].Ptr == (PVOID)2;
  ReleaseSRWLockExclusive(this + 7);
  return v1;
}
