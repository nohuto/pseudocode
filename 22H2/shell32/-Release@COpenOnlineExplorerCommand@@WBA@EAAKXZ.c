/*
 * XREFs of ?Release@COpenOnlineExplorerCommand@@WBA@EAAKXZ @ 0x180153940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COpenOnlineExplorerCommand::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CExplorerCommandOverCommandStoreVerbList *)(a1 - 16));
}
