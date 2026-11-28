/*
 * XREFs of _CSortByColumnCommand_CreateInstance@12 @ 0x69B19FA0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___ @ 0x69B179A1 (CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___.c)
 */

int __stdcall CSortByColumnCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___(a2, a3);
}
