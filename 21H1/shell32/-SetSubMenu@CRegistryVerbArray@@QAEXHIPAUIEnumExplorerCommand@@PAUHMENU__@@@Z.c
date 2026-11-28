/*
 * XREFs of ?SetSubMenu@CRegistryVerbArray@@QAEXHIPAUIEnumExplorerCommand@@PAUHMENU__@@@Z @ 0x69C2CFA9
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CRegistryVerbArray::SetSubMenu(HDSA *this, int i, IUnknown *a3, IUnknown *punk, HMENU a5)
{
  IUnknown **ItemPtr; // eax
  HMENU *v6; // esi

  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*this, i);
  v6 = (HMENU *)ItemPtr;
  if ( ItemPtr )
  {
    ItemPtr[37] = a3;
    IUnknown_Set(ItemPtr + 39, punk);
    if ( v6[36] )
      DestroyMenu(v6[36]);
    v6[36] = a5;
  }
}
