/*
 * XREFs of ?BindToStorage@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF22B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::BindToStorage(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *riid,
        void **a5)
{
  return CBitBucket::BindToObject(this, a2, a3, riid, a5);
}
