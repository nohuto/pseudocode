/*
 * XREFs of ?AddRef@CDefFolderMenu@@WBI@AGKXZ @ 0x699A9F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDefFolderMenu::AddRef(int a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 24));
}
