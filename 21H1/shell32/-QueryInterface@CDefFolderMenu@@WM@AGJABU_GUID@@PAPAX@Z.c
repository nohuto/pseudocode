/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 12), a2, a3);
}
