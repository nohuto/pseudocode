/*
 * XREFs of ?QueryService@CFSTransfer@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C15040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CFSTransfer::QueryService(
        IUnknown **this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppv)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *ppv = 0;
  if ( IsEqualGUID(v5, savedregs) )
    return QISearch(this - 5, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
  else
    return IUnknown_QueryService(this[4], guidService, riid, ppv);
}
