/*
 * XREFs of ?OnItemChanged@CSelectionManager@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x699733B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSelectionManager::OnItemChanged(int a1, int a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 32) = 1;
  return 0;
}
