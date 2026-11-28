/*
 * XREFs of ?SetOptions@CItemSetOperations@@UAGJW4ITEM_OPERATION_FLAGS@@K@Z @ 0x699716B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::SetOptions(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 28) = a2;
  *(_DWORD *)(a1 + 32) = a3;
  return 0;
}
