/*
 * XREFs of _CNavPaneExpandToCurrentFolderCommand_CreateInstance@12 @ 0x69B19E10
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall(void)_long___stdcall(int)_ @ 0x69B18043 (CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall(void)_long___stdcall(int)_.c)
 */

int __stdcall CNavPaneExpandToCurrentFolderCommand_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall_void__long___stdcall_int__(
             ShouldNavPaneExpandToCurrentFolder,
             (int (__stdcall *)(int))&SetNavPaneExpandToCurrentFolder,
             a2,
             a3);
}
