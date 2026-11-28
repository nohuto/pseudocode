/*
 * XREFs of ?QueryInterface@CUserNotification@@UAGJABU_GUID@@PAPAX@Z @ 0x69B92580
 * Callers:
 *     ?QueryInterface@CUserNotification@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEC40 (-QueryInterface@CUserNotification@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUserNotification::QueryInterface(CUserNotification *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC28, riid, ppv);
}
