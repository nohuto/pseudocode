/*
 * XREFs of _CShellDrvDefExt_CreateInstance@12 @ 0x69B17860
 * Callers:
 *     <none>
 * Callees:
 *     _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19 (_CRegistryVerbsContextMenu_CreateInstance@12.c)
 */

HRESULT __stdcall CShellDrvDefExt_CreateInstance(int a1, IID *a2, void **ppv)
{
  return CRegistryVerbsContextMenu_CreateInstance(
           (int (__stdcall *)(struct IDataObject *, int (__stdcall *)(struct _PSP *, int), int))CDrives_AddPages,
           a2,
           ppv);
}
