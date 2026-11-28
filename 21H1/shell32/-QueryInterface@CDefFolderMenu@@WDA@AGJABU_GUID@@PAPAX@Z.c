/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AA070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 48), a2, a3);
}
