/*
 * XREFs of ?QueryInterface@RudeWindowWin32Functions@@UAGJABU_GUID@@PAPAX@Z @ 0x1034A090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RudeWindowWin32Functions::QueryInterface(RudeWindowWin32Functions *this, IID *riid, void **ppv)
{
  return QISearch(this, &`RudeWindowWin32Functions::QueryInterface'::`2'::qit, riid, ppv);
}
