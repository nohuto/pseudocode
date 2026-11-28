/*
 * XREFs of ?QueryInterface@CAutomationCM@@UAGJABU_GUID@@PAPAX@Z @ 0x69B87920
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEA50 (-QueryInterface@CAutomationCM@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEA60 (-QueryInterface@CAutomationCM@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AEA70 (-QueryInterface@CAutomationCM@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AEA80 (-QueryInterface@CAutomationCM@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutomationCM::QueryInterface(CAutomationCM *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DB40, riid, ppv);
}
