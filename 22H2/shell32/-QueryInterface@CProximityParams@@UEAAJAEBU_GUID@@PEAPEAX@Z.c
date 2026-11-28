/*
 * XREFs of ?QueryInterface@CProximityParams@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180281CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityParams::QueryInterface(CProximityParams *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CProximityParams::QueryInterface'::`2'::qit, a2, a3);
}
