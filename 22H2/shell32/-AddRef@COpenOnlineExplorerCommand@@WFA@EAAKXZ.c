/*
 * XREFs of ?AddRef@COpenOnlineExplorerCommand@@WFA@EAAKXZ @ 0x1801535E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenOnlineExplorerCommand::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 80));
}
