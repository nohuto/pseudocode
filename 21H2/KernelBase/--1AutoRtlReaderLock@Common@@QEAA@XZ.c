/*
 * XREFs of ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x180106928
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlReaderLock::~AutoRtlReaderLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockShared(*this);
}
