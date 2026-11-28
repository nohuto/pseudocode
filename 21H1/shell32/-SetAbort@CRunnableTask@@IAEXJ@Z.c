/*
 * XREFs of ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x69A73A4E
 * Callers:
 *     ?Suspend@CRunnableTask@@UAGJXZ @ 0x698ED9D0 (-Suspend@CRunnableTask@@UAGJXZ.c)
 *     ?Kill@CRunnableTask@@UAGJH@Z @ 0x698F9DF0 (-Kill@CRunnableTask@@UAGJH@Z.c)
 *     ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30 (-Run@CRunnableTask@@UAGJXZ.c)
 *     ?Resume@CRunnableTask@@UAGJXZ @ 0x69A73820 (-Resume@CRunnableTask@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CRunnableTask::SetAbort(CRunnableTask *this, int a2)
{
  void *v2; // [esp-4h] [ebp-8h]

  if ( *((_DWORD *)this + 9) != a2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 9, a2);
    if ( *((_DWORD *)this + 8) )
    {
      v2 = (void *)*((_DWORD *)this + 8);
      if ( a2 )
        SetEvent(v2);
      else
        ResetEvent(v2);
    }
  }
}
