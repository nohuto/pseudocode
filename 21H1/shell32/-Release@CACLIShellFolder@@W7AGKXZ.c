/*
 * XREFs of ?Release@CACLIShellFolder@@W7AGKXZ @ 0x699ADE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CACLIShellFolder::Release(int a1)
{
  return CACLIShellFolder::Release((CACLIShellFolder *)(a1 - 8));
}
