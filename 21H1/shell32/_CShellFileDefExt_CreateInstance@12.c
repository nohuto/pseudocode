/*
 * XREFs of _CShellFileDefExt_CreateInstance@12 @ 0x69949B00
 * Callers:
 *     <none>
 * Callees:
 *     _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19 (_CRegistryVerbsContextMenu_CreateInstance@12.c)
 */

int __stdcall CShellFileDefExt_CreateInstance(int a1, int a2, void **ppv)
{
  return CRegistryVerbsContextMenu_CreateInstance(FileSystem_AddPages, ppv);
}
