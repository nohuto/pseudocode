/*
 * XREFs of ?IsRunning@CRunnableTask@@UAGKXZ @ 0x100D0ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRunnableTask::IsRunning(CRunnableTask *this)
{
  return *((_DWORD *)this + 6);
}
