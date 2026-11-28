/*
 * XREFs of ?SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z @ 0x1803468A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetInitialTargetMonitor(RTL_SRWLOCK *this, HMONITOR a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  this[7].Ptr = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
