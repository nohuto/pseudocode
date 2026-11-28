/*
 * XREFs of ?BindToStorage@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BBD8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandFolder::BindToStorage(
        CCommandFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCommandFolder::BindToObject(this, a2, a3, a4, a5);
}
