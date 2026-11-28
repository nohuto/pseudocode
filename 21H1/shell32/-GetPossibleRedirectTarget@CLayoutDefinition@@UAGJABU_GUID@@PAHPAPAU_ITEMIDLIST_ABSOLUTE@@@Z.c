/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutDefinition@@UAGJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B14070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B1408D (-GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CLayoutDefinition::GetPossibleRedirectTarget(
        CLayoutFolder **this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  return CLayoutFolder::GetPossibleRedirectTarget(this[4], a2, a3, a4);
}
