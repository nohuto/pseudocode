/*
 * XREFs of _CFolderOptionsCommand_CreateInstance@12 @ 0x69AA0040
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CFolderOptionsCommand_ @ 0x69A9655B (CreateInstance_CFolderOptionsCommand_.c)
 */

int __stdcall CFolderOptionsCommand_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CFolderOptionsCommand_(a2, a3);
}
