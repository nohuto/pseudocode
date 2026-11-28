/*
 * XREFs of ?AddRef@CShellFolderView@@WBM@AGKXZ @ 0x699A9F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellFolderView::AddRef(int a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 28));
}
