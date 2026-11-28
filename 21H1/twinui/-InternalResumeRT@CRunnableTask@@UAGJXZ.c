/*
 * XREFs of ?InternalResumeRT@CRunnableTask@@UAGJXZ @ 0x100D0EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRunnableTask::InternalResumeRT(CRunnableTask *this)
{
  *((_DWORD *)this + 6) = 4;
  return 0;
}
