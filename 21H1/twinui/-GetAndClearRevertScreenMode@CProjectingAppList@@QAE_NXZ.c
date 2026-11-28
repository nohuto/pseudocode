/*
 * XREFs of ?GetAndClearRevertScreenMode@CProjectingAppList@@QAE_NXZ @ 0x10340957
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     <none>
 */

char __thiscall CProjectingAppList::GetAndClearRevertScreenMode(RTL_SRWLOCK *this)
{
  char Ptr; // bl
  RTL_SRWLOCK *v3; // esi

  Ptr = 0;
  v3 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( !this[1].Ptr )
  {
    Ptr = (char)this[5].Ptr;
    LOBYTE(this[5].Ptr) = 0;
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return Ptr;
}
