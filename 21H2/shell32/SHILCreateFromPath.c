/*
 * XREFs of SHILCreateFromPath @ 0x180297350
 * Callers:
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 * Callees:
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return sub_180296DD8(pszPath, (__int64)ppidl, 2, ppidl, rgfInOut);
}
