/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ECC90
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151B50 (-QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F58C0, a2, a3);
}
