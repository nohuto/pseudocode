/*
 * XREFs of ?QueryInterface@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69BA8250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  return QISearch(
           that,
           &`CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
