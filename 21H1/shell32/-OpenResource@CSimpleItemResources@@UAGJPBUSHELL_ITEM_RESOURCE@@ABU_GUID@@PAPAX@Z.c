/*
 * XREFs of ?OpenResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69AD36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2 (-_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSimpleItemResources::OpenResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CSimpleItemResources::_OpenOrCreateResource(this, a2, 0, a3, a4);
}
