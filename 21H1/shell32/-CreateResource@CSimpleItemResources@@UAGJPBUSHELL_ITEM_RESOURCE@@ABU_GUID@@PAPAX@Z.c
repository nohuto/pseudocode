/*
 * XREFs of ?CreateResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@ABU_GUID@@PAPAX@Z @ 0x69AD3340
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2 (-_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSimpleItemResources::CreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CSimpleItemResources::_OpenOrCreateResource(this, a2, 1, a3, a4);
}
