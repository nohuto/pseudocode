/*
 * XREFs of ?BeginOperation@CItemSetOperations@@UAGJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB (-_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 *     ?_BeginFilterTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A130 (-_BeginFilterTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z.c)
 *     ?_BeginSortTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z @ 0x69B0A1CD (-_BeginSortTask@CItemSetOperations@@AAEJPAUIItemSetOperationCallback@@@Z.c)
 */

int __stdcall CItemSetOperations::BeginOperation(int a1, int a2, struct IItemSetOperationCallback *a3)
{
  int result; // eax

  result = -2147467259;
  if ( *(_DWORD *)(a1 + 16) )
  {
    if ( !a2 )
      return CItemSetOperations::_BeginEnumTask(a2, a3);
    if ( a2 == 1 )
      return CItemSetOperations::_BeginSortTask((CItemSetOperations *)(a1 - 8), a3);
    if ( a2 != 2 )
    {
      if ( a2 != 3 )
        return -2147467263;
      return CItemSetOperations::_BeginEnumTask(a2, a3);
    }
    if ( *(_DWORD *)(a1 + 52) )
      return CItemSetOperations::_BeginEnumTask(2, a3);
    else
      return CItemSetOperations::_BeginFilterTask((CItemSetOperations *)(a1 - 8), a3);
  }
  return result;
}
