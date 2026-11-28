/*
 * XREFs of _CProxyPage_CreateInstance@12 @ 0x69B17840
 * Callers:
 *     <none>
 * Callees:
 *     _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19 (_CRegistryVerbsContextMenu_CreateInstance@12.c)
 */

HRESULT __stdcall CProxyPage_CreateInstance(int a1, IID *a2, void **ppv)
{
  return CRegistryVerbsContextMenu_CreateInstance(
           (int (__stdcall *)(struct IDataObject *, int (__stdcall *)(struct _PSP *, int), int))PIF_AddPages,
           a2,
           ppv);
}
