/*
 * XREFs of ?QueryService@CScopeDialog@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A56070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CScopeDialog::QueryService(
        CScopeDialog *this,
        const struct _GUID *a2,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v4 = -2147467259;
  if ( IsEqualGUID(v6, savedregs) )
    return QISearch((char *)this - 8, &stru_6981CC04, riid, ppv);
  return v4;
}
