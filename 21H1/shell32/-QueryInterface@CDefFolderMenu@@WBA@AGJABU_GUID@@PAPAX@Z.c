/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 16), a2, a3);
}
