/*
 * XREFs of ?QueryInterface@CThreadBindCtx@@UAGJABU_GUID@@PAPAX@Z @ 0x69A736A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CThreadBindCtx::QueryInterface(CThreadBindCtx *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69826AF0, riid, ppv);
}
