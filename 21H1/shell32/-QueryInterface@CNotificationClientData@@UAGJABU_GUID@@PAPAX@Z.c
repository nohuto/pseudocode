/*
 * XREFs of ?QueryInterface@CNotificationClientData@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB3DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNotificationClientData::QueryInterface(CNotificationClientData *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CNotificationClientData::QueryInterface'::`2'::qit, riid, ppv);
}
