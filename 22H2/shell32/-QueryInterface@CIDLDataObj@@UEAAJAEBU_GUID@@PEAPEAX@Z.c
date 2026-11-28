/*
 * XREFs of ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020580
 * Callers:
 *     ?QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801531E0 (-QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801531F0 (-QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153200 (-QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805BADD0, a2, a3);
}
