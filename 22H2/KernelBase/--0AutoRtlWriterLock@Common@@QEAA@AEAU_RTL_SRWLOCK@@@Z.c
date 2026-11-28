/*
 * XREFs of ??0AutoRtlWriterLock@Common@@QEAA@AEAU_RTL_SRWLOCK@@@Z @ 0x180103F18
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

Common::AutoRtlWriterLock *__fastcall Common::AutoRtlWriterLock::AutoRtlWriterLock(
        Common::AutoRtlWriterLock *this,
        struct _RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  RtlAcquireSRWLockExclusive(a2);
  return this;
}
