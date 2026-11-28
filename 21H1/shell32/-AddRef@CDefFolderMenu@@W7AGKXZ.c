/*
 * XREFs of ?AddRef@CDefFolderMenu@@W7AGKXZ @ 0x699A9F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDefFolderMenu::AddRef(int a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 8));
}
