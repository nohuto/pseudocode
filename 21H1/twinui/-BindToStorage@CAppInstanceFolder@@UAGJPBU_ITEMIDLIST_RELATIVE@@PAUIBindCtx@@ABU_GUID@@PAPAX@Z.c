/*
 * XREFs of ?BindToStorage@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x10303390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceFolder::BindToStorage(
        CAppInstanceFolder *this,
        const struct _ITEMIDLIST_RELATIVE *pidl2,
        struct IBindCtx *a3,
        IID *riid,
        void **a5)
{
  return CAppInstanceFolder::BindToObject(this, pidl2, a3, riid, a5);
}
