/*
 * XREFs of ?BindToStorage@CMergedFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699AE090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::BindToStorage(
        int a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CMergedFolder::BindToStorage((CMergedFolder *)(a1 - 8), a2, a3, a4, a5);
}
