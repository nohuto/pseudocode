/*
 * XREFs of ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x180104404
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x18010A0C0 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlWriterLock::~AutoRtlWriterLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockExclusive(*this);
}
