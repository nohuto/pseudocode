/*
 * XREFs of ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ @ 0x180343BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CProjectionContext::GetDisconnectOnStop(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[10].Ptr;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return (const unsigned __int16 *)Ptr;
}
