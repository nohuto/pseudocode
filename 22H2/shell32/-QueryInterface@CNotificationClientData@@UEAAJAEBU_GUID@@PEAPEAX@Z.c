/*
 * XREFs of ?QueryInterface@CNotificationClientData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A0AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNotificationClientData::QueryInterface(
        CNotificationClientData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CNotificationClientData::QueryInterface'::`2'::qit, a2, a3);
}
