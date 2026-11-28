/*
 * XREFs of ?AddRef@CShellFolderView@@WM@AGKXZ @ 0x699A9FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellFolderView::AddRef(int a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 12));
}
