/*
 * XREFs of ?QueryService@CExecuteRunAppFilter@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CF48F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CExecuteRunAppFilter::QueryService(
        IUnknown **this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  *ppv = 0;
  if ( IsEqualGUID(v7, v8) )
    return QISearch(this, &stru_6981EAB8, riid, ppv);
  if ( this[3] )
    return IUnknown_QueryService(this[3], guidService, riid, ppv);
  return v4;
}
