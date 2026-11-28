/*
 * XREFs of ?AddRef@CRunnableTask@@W3AGKXZ @ 0x699A9BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRunnableTask::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 4));
}
