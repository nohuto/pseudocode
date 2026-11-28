/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x18001F3E0
 * Callers:
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
