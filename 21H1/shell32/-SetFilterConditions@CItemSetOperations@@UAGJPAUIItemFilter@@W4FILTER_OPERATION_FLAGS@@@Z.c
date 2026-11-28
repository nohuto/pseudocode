/*
 * XREFs of ?SetFilterConditions@CItemSetOperations@@UAGJPAUIItemFilter@@W4FILTER_OPERATION_FLAGS@@@Z @ 0x69B09F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::SetFilterConditions(int a1, IUnknown *punk, int a3)
{
  IUnknown_Set((IUnknown **)(a1 + 36), punk);
  *(_DWORD *)(a1 + 40) = a3;
  return 0;
}
