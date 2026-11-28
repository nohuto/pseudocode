/*
 * XREFs of ?BindToStorage@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::BindToStorage(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  return CResultsFolder::BindToObject(this, a2, a3, a4, a5);
}
