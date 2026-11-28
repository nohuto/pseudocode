/*
 * XREFs of ?InternalResumeRT@CRunnableTask@@UAGJXZ @ 0x6996FE00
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
