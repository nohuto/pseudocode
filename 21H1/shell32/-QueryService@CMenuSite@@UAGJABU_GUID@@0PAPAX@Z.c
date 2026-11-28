/*
 * XREFs of ?QueryService@CMenuSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CD0E20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CMenuSite::QueryService(
        IUnknown **this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  int v4; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-8h]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]

  *ppvOut = 0;
  v4 = -2147467259;
  if ( !IsEqualGUID(v7, v10) && !IsEqualGUID(v8, v11) && !IsEqualGUID(v9, v12) )
    return IUnknown_QueryService(this[3], guidService, riid, ppvOut);
  if ( this[4] )
    return IUnknown_QueryService(this[4], guidService, riid, ppvOut);
  return v4;
}
