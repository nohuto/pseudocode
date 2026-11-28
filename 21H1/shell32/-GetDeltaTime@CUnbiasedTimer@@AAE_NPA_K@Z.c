/*
 * XREFs of ?GetDeltaTime@CUnbiasedTimer@@AAE_NPA_K@Z @ 0x69B1D56D
 * Callers:
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ @ 0x69B253DB (-_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

char __thiscall CUnbiasedTimer::GetDeltaTime(ULONGLONG *this, unsigned __int64 *a2)
{
  char result; // al
  unsigned int *v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  char v8; // [esp+Bh] [ebp-1h]

  result = 0;
  v8 = 0;
  if ( a2 )
  {
    v4 = (unsigned int *)(this + 1);
    if ( QueryUnbiasedInterruptTime(this + 1)
      && ((v5 = *((_DWORD *)this + 1)) != 0 || *(_DWORD *)this)
      && (v6 = *((_DWORD *)this + 3), v7 = *v4, v6 >= v5)
      && (v6 > v5 || v7 >= *(_DWORD *)this) )
    {
      v8 = 1;
      *a2 = (__PAIR64__(v6, v7) - *this) / 0x2710;
    }
    else
    {
      *a2 = 0LL;
    }
    return v8;
  }
  return result;
}
