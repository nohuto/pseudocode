/*
 * XREFs of ?LockExclusive@ObjectWithSrwLock@@IAE?AVCAutoSRWExclusiveLock@@XZ @ 0x102CD8F2
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__thiscall ObjectWithSrwLock::LockExclusive(RTL_SRWLOCK *this, RTL_SRWLOCK **a2)
{
  *a2 = this;
  AcquireSRWLockExclusive(this);
  return a2;
}
