/*
 * XREFs of ?QueryInterface@CShellDispatch@@UAGJABU_GUID@@PAPAX@Z @ 0x69969B90
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B44E0 (-QueryInterface@CShellDispatch@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B44F0 (-QueryInterface@CShellDispatch@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4500 (-QueryInterface@CShellDispatch@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellDispatch::QueryInterface(CShellDispatch *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B750, riid, ppv);
}
