/*
 * XREFs of ?BindToStorage@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::BindToStorage(
        CFolderShortcut *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CFolderShortcut::BindToObject(this, a2, a3, a4, a5);
}
