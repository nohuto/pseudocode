/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QAGJXZ @ 0x1011A589
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ @ 0x1011A4B0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CConnectedSearchShellService::Advise(_DWORD *ecx0)
{
  int v1; // edx

  v1 = ecx0[39];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD *, int, _DWORD *))(*(_DWORD *)v1 + 36))(
             *(_DWORD *)(*(_DWORD *)v1 + 36),
             v1,
             ecx0 + 22,
             192,
             ecx0 + 37);
  else
    return 0;
}
