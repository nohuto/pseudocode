/*
 * XREFs of ?GetTargetAppPID@CDataTransferBrokerCallbacks@@UAGJPAK@Z @ 0x100D1420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDataTransferBrokerCallbacks::GetTargetAppPID(CDataTransferBrokerCallbacks *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 13);
  return 0;
}
