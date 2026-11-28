/*
 * XREFs of CIDLData_CreateFromIDArray @ 0x1802564E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 */

HRESULT __stdcall CIDLData_CreateFromIDArray(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject **ppdtobj)
{
  return SHCreateDataObject(pidlFolder, cidl, apidl, 0LL, &stru_180620D60, (void **)ppdtobj);
}
