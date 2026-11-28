/*
 * XREFs of ?GetSourceItem@CByValueSingleConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD26B0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CByValueSingleConflictInterrupt::GetSourceItem(LPCITEMIDLIST *this, IID *riid, void **ppv)
{
  *ppv = 0;
  return SHCreateItemFromIDList(this[3], riid, ppv);
}
