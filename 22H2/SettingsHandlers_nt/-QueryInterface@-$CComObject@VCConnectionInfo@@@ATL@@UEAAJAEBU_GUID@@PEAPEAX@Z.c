/*
 * XREFs of ?QueryInterface@?$CComObject@VCConnectionInfo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EAD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CConnectionInfo>::QueryInterface(char *a1, const struct _GUID *a2, char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CConnectionInfo::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
