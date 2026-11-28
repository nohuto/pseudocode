/*
 * XREFs of ?QueryService@CAutoPlaySite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B508C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CAutoPlaySite::QueryService(
        CAutoPlaySite *this,
        const struct _GUID *a2,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  *ppv = 0;
  if ( IsEqualGUID(v6, v7) )
    return QISearch(this, &`CAutoPlaySite::QueryInterface'::`2'::qit, riid, ppv);
  return v4;
}
