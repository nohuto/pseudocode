/*
 * XREFs of ?OnHostedApplicationTerminated@CDataTransferBrokerCallbacks@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x10369190
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDataTransferBrokerCallbacks::OnHostedApplicationTerminated(int a1, int a2)
{
  int result; // eax
  int v3; // ecx

  if ( a2 == 1 )
  {
    result = a1;
    v3 = *(_DWORD *)(a1 + 148);
    if ( v3 )
      return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 148))(*(_DWORD *)(*(_DWORD *)v3 + 148), v3);
  }
  return result;
}
