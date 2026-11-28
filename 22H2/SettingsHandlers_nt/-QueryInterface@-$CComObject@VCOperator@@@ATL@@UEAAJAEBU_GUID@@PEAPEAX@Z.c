/*
 * XREFs of ?QueryInterface@?$CComObject@VCOperator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<COperator>::QueryInterface(void *a1, const struct _GUID *a2, void **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`COperator::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
