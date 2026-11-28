/*
 * XREFs of ?_ShouldAddTypeToHistory@@YG_NW4ConnectedSearchHistoryType@@@Z @ 0x103E0F4B
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _ShouldAddTypeToHistory(int a1)
{
  char result; // al

  result = 0;
  if ( a1 == 1 || a1 > 2 && (a1 <= 4 || a1 == 8) )
    return 1;
  return result;
}
