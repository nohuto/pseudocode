/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AA030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 32), a2, a3);
}
