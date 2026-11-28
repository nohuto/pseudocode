/*
 * XREFs of ?Suspend@CRunnableTask@@UAGJXZ @ 0x101B2CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x101B25A4 (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
 */

int __stdcall CRunnableTask::Suspend(CRunnableTask *this)
{
  volatile __int32 *v2; // ecx

  if ( (*((_BYTE *)this + 28) & 1) == 0 )
    return -2147467263;
  v2 = (volatile __int32 *)((char *)this + 24);
  if ( *((_DWORD *)this + 6) != 1 )
    return -2147467259;
  if ( _InterlockedExchange(v2, 2) == 4 )
  {
    *v2 = 4;
    return 0;
  }
  else
  {
    CRunnableTask::SetAbort(this, 1);
    return (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 40))(
             *(_DWORD *)(*(_DWORD *)this + 40),
             this);
  }
}
