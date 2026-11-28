/*
 * XREFs of ?GetScrollingWindow@CListViewHost@@UAGJABU_GUID@@PAPAX@Z @ 0x69C02300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::GetScrollingWindow(CListViewHost *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 36, &stru_6980AEC8, riid, ppv);
}
