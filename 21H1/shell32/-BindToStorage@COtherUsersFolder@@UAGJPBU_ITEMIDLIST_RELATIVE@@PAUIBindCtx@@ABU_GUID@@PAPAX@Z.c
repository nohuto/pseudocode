/*
 * XREFs of ?BindToStorage@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B68670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COtherUsersFolder::BindToStorage(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  return COtherUsersFolder::BindToObject(this, a2, a3, a4, a5);
}
