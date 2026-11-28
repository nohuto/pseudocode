/*
 * XREFs of ?Release@CUpdateFilesResult@@W7AGKXZ @ 0x10154AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CUpdateFilesResult::Release(int a1)
{
  return CHostedFlyoutHandler::Release((CHostedFlyoutHandler *)(a1 - 8));
}
