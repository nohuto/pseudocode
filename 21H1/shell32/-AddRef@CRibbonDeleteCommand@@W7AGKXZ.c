/*
 * XREFs of ?AddRef@CRibbonDeleteCommand@@W7AGKXZ @ 0x699A84B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRibbonDeleteCommand::AddRef(int a1)
{
  return CAppSuggestedLocationsFolderEnum::AddRef((CAppSuggestedLocationsFolderEnum *)(a1 - 8));
}
