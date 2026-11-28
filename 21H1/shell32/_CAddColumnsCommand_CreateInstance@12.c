/*
 * XREFs of _CAddColumnsCommand_CreateInstance@12 @ 0x69B19D20
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CColumnListCommand_CAddColumnCommand___ @ 0x69B17879 (CreateInstance_CColumnListCommand_CAddColumnCommand___.c)
 */

int __stdcall CAddColumnsCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CColumnListCommand_CAddColumnCommand___(a2, a3);
}
