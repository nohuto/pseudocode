/*
 * XREFs of ?QueryInterface@CEnumShellItemsFromHDROP@@UAGJABU_GUID@@PAPAX@Z @ 0x69A5FD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumShellItemsFromHDROP::QueryInterface(CEnumShellItemsFromHDROP *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CC64, riid, ppv);
}
