/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@W7AGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x699AE0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::GetAttributesOf(
        int a1,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  return CMergedFolder::GetAttributesOf((CMergedFolder *)(a1 - 8), a2, a3, a4);
}
