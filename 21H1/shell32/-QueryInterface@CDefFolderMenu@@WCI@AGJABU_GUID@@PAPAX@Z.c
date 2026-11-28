/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AA050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 40), a2, a3);
}
