/*
 * XREFs of ?CompareIDs@CMergedFolder@@W7AGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x699AE0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::CompareIDs(
        int a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return CMergedFolder::CompareIDs((CMergedFolder *)(a1 - 8), a2, a3, a4);
}
