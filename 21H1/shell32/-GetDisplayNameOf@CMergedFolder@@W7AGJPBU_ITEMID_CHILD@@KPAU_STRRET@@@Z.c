/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@W7AGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x699AE100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::GetDisplayNameOf(
        int a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  return CMergedFolder::GetDisplayNameOf((CMergedFolder *)(a1 - 8), a2, a3, a4);
}
