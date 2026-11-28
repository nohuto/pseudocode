/*
 * XREFs of ?QueryInterface@CMVPTokenData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803511C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::QueryInterface(CMVPTokenData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0450, a2, a3);
}
