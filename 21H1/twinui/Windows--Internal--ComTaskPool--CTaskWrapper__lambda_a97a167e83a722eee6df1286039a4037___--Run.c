/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037___::Run @ 0x10369690
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@@Z @ 0x1036A094 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037___::Run(int a1)
{
  int result; // eax

  result = CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
             *(CDataTransferBrokerCallbacks **)(a1 + 12),
             *(struct IDataTransferBroker **)(a1 + 16));
  if ( result < 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 20) + 148))(
             *(_DWORD *)(**(_DWORD **)(a1 + 20) + 148),
             *(_DWORD *)(a1 + 20));
  return result;
}
