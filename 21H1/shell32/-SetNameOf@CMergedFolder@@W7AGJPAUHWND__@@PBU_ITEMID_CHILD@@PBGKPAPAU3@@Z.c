/*
 * XREFs of ?SetNameOf@CMergedFolder@@W7AGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x699AE420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::SetNameOf(
        int a1,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  return CMergedFolder::SetNameOf((CMergedFolder *)(a1 - 8), a2, a3, a4, a5, a6);
}
