/*
 * XREFs of ?QueryInterface@CFSItemResources@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804657D0
 * Callers:
 *     ?QueryInterface@CFSItemResources@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B190 (-QueryInterface@CFSItemResources@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSItemResources@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B1A0 (-QueryInterface@CFSItemResources@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::QueryInterface(CFSItemResources *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSItemResources::QueryInterface'::`2'::qit, a2, a3);
}
