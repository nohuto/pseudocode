/*
 * XREFs of ?GetTopViewVersion@CTopViewDescription@@UAGJPAI@Z @ 0x69A5A950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetTopViewVersion(RTL_SRWLOCK *this, unsigned int *a2)
{
  AcquireSRWLockShared(this + 4);
  *a2 = (unsigned int)this[153].Ptr;
  ReleaseSRWLockShared(this + 4);
  return 0;
}
