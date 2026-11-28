/*
 * XREFs of ?AddRef@CExecuteCommandBase@@W7AGKXZ @ 0x699A8500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExecuteCommandBase::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 8));
}
