/*
 * XREFs of ?BindToStorage@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C467E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserGroupedFolder::BindToStorage(
        struct _ITEMID_CHILD **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserGroupedFolder::BindToObject(this, a2, a3, a4, a5);
}
