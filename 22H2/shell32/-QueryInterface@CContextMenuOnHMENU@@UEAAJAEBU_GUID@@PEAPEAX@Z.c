/*
 * XREFs of ?QueryInterface@CContextMenuOnHMENU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180535740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnHMENU::QueryInterface(CContextMenuOnHMENU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FD3D0, a2, a3);
}
