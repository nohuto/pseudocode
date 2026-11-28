/*
 * XREFs of ?BindToStorage@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B826E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelCategoryFolder::BindToStorage(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CControlPanelCategoryFolder::BindToObject(this, a2, a3, a4, a5);
}
