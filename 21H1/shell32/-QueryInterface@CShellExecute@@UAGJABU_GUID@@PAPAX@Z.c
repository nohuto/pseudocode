/*
 * XREFs of ?QueryInterface@CShellExecute@@UAGJABU_GUID@@PAPAX@Z @ 0x69963A60
 * Callers:
 *     ?QueryInterface@CShellExecute@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8EA0 (-QueryInterface@CShellExecute@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8EB0 (-QueryInterface@CShellExecute@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8EC0 (-QueryInterface@CShellExecute@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8ED0 (-QueryInterface@CShellExecute@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699A8EE0 (-QueryInterface@CShellExecute@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699A8EF0 (-QueryInterface@CShellExecute@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699A8F00 (-QueryInterface@CShellExecute@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8F10 (-QueryInterface@CShellExecute@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExecute::QueryInterface(CShellExecute *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, riid, ppv);
}
