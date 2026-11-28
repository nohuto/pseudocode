/*
 * XREFs of ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x180103F44
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlWriterLock::~AutoRtlWriterLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockExclusive(*this);
}
