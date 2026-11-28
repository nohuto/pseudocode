/*
 * XREFs of ?v_OnViewDestroyed@FullscreenCXHExperienceManagerBase@@MEAAXXZ @ 0x1802F0000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullscreenCXHExperienceManagerBase::v_OnViewDestroyed(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LOBYTE(this[23].Ptr) = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
