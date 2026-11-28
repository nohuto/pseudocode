/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD7AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSecurityEditor::QueryInterface(CSecurityEditor *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D3D8, riid, ppv);
}
