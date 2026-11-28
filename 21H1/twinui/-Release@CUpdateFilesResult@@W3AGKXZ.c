/*
 * XREFs of ?Release@CUpdateFilesResult@@W3AGKXZ @ 0x10154AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CUpdateFilesResult::Release(int a1)
{
  return CHostedFlyoutHandler::Release((CHostedFlyoutHandler *)(a1 - 4));
}
