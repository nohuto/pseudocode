/*
 * XREFs of ?BindToStorage@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BA5B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::BindToStorage(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  return CAppSuggestedLocationsFolder::BindToObject(this, a2, a3, a4, a5);
}
