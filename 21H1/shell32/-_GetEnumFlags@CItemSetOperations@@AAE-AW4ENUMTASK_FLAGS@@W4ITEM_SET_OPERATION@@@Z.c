/*
 * XREFs of ?_GetEnumFlags@CItemSetOperations@@AAE?AW4ENUMTASK_FLAGS@@W4ITEM_SET_OPERATION@@@Z @ 0x69B0A249
 * Callers:
 *     ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB (-_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CItemSetOperations::_GetEnumFlags(_DWORD *this, int a2)
{
  int result; // eax

  result = this[9] & 1;
  if ( (this[9] & 4) != 0 )
    result |= 2u;
  if ( (this[9] & 8) != 0 )
    result |= 4u;
  if ( a2 == 2 )
    return result | 8;
  if ( a2 == 3 )
    return result | 0x10;
  return result;
}
