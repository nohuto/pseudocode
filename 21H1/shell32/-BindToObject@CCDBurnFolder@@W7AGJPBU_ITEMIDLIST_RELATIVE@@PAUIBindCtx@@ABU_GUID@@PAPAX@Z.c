/*
 * XREFs of ?BindToObject@CCDBurnFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699AE070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolder::BindToObject(
        int a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCDBurnFolder::BindToObject((CCDBurnFolder *)(a1 - 8), a2, a3, a4, a5);
}
