/*
 * XREFs of ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C9450
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802CA418 (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 */

int __fastcall CSimpleItemResources::CreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CSimpleItemResources::_OpenOrCreateResource(this, a2, 1, a3, a4);
}
