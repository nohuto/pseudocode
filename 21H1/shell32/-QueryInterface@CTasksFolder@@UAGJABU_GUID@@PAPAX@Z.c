/*
 * XREFs of ?QueryInterface@CTasksFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B83C00
 * Callers:
 *     ?QueryInterface@CTasksFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE8B0 (-QueryInterface@CTasksFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE8C0 (-QueryInterface@CTasksFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE8D0 (-QueryInterface@CTasksFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AE8E0 (-QueryInterface@CTasksFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE8F0 (-QueryInterface@CTasksFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE900 (-QueryInterface@CTasksFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE910 (-QueryInterface@CTasksFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTasksFolder::QueryInterface(CTasksFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DAD8, riid, ppv);
}
