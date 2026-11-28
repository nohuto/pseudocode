/*
 * XREFs of ?GetDestinationItem@CByValueSingleConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2240
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CByValueSingleConflictInterrupt::GetDestinationItem(LPCITEMIDLIST *this, IID *riid, void **ppv)
{
  *ppv = 0;
  return SHCreateItemFromIDList(this[4], riid, ppv);
}
