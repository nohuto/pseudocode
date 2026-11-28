/*
 * XREFs of ?QueryInterface@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF8BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::QueryInterface(
        void *that,
        IID *riid,
        void **ppv)
{
  return QISearch(
           that,
           &`CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
