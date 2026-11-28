/*
 * XREFs of ?IsRunning@CRunnableTask@@UAGKXZ @ 0x6996FE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRunnableTask::IsRunning(CRunnableTask *this)
{
  return *((_DWORD *)this + 6);
}
