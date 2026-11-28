/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QAEHH@Z @ 0x69C2CEA6
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z @ 0x69949910 (-_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

BOOL __thiscall CRegistryVerbArray::DeleteItem(HDSA *this, int i)
{
  PVOID ItemPtr; // eax

  ItemPtr = g_pfn_DSA_GetItemPtr(*this, i);
  if ( !ItemPtr )
    return 0;
  CRegistryVerbArray::_ReleaseItem(ItemPtr, 0);
  return DSA_DeleteItem(*this, i);
}
