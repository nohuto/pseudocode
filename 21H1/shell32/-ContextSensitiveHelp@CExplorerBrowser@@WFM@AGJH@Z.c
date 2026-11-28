/*
 * XREFs of ?ContextSensitiveHelp@CExplorerBrowser@@WFM@AGJH@Z @ 0x699AB000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::ContextSensitiveHelp(int a1, int a2)
{
  return CRecycleBinBase::FinishOperations((CRecycleBinBase *)(a1 - 92), a2);
}
