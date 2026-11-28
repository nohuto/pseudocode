/*
 * XREFs of ?QueryInterface@CUIElement@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8E050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUIElement::QueryInterface(CUIElement *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 4, &stru_69827110, riid, ppv);
}
