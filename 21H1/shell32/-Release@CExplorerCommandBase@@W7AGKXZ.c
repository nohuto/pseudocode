/*
 * XREFs of ?Release@CExplorerCommandBase@@W7AGKXZ @ 0x699AA8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExplorerCommandBase::Release(int a1)
{
  return CAssocListBase::Release((CAssocListBase *)(a1 - 8));
}
