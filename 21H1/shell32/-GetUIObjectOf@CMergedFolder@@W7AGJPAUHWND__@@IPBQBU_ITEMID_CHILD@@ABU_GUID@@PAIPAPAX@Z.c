/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@W7AGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x699AE110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::GetUIObjectOf(
        int a1,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  return CMergedFolder::GetUIObjectOf((CMergedFolder *)(a1 - 8), a2, a3, a4, a5, a6, a7);
}
