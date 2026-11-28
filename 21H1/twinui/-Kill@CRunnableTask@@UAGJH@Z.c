/*
 * XREFs of ?Kill@CRunnableTask@@UAGJH@Z @ 0x101B1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x101B25A4 (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
 */

int __stdcall CRunnableTask::Kill(CRunnableTask *this, int a2)
{
  if ( (*((_BYTE *)this + 28) & 2) == 0 )
    return -2147467263;
  if ( *((_DWORD *)this + 6) != 1 )
    return 1;
  if ( _InterlockedExchange((volatile __int32 *)this + 6, 3) != 4 )
    CRunnableTask::SetAbort(this, 1);
  return 0;
}
