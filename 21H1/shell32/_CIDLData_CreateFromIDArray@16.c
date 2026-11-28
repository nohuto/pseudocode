/*
 * XREFs of _CIDLData_CreateFromIDArray@16 @ 0x69A78D00
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 */

HRESULT __stdcall CIDLData_CreateFromIDArray(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject **ppdtobj)
{
  return SHCreateDataObject(pidlFolder, cidl, apidl, 0, &_GUID_0000010e_0000_0000_c000_000000000046, (void **)ppdtobj);
}
