/*
 * XREFs of _CGroupByColumnCommand_CreateInstance@12 @ 0x69B19D80
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___ @ 0x69B1790D (CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___.c)
 */

int __stdcall CGroupByColumnCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___(a2, a3);
}
