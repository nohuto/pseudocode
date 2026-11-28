/*
 * XREFs of ?UnAdvise@CConnectedSearchShellService@@QAGJXZ @ 0x101FD876
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0 (-v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CConnectedSearchShellService::UnAdvise(_DWORD *ecx0)
{
  int result; // eax
  int v3; // ecx
  int v4; // edx

  result = 0;
  v3 = ecx0[39];
  if ( v3 )
  {
    v4 = ecx0[37];
    if ( v4 )
    {
      result = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 40))(*(_DWORD *)(*(_DWORD *)v3 + 40), v3, v4);
      ecx0[37] = 0;
    }
  }
  return result;
}
