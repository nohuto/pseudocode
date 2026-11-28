/*
 * XREFs of ?CreateResource@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69C13190
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CFSItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@HABU_GUID@@PAPAX@Z @ 0x69C19622 (-_OpenOrCreateResource@CFSItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@HABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFSItemResources::CreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CFSItemResources::_OpenOrCreateResource(this, a2, 1, a3, a4);
}
