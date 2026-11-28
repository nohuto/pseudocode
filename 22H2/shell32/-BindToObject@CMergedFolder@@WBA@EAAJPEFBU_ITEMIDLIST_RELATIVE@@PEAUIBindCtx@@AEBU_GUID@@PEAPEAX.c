/*
 * XREFs of ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180157110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::BindToObject(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CMergedFolder::BindToObject((CMergedFolder *)(a1 - 16), a2, a3, a4, a5);
}
