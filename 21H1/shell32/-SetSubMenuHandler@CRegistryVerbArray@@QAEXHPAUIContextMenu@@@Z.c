/*
 * XREFs of ?SetSubMenuHandler@CRegistryVerbArray@@QAEXHPAUIContextMenu@@@Z @ 0x69C2CFF8
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z @ 0x69B16FA5 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AAEJH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CRegistryVerbArray::SetSubMenuHandler(HDSA *this, int i, IUnknown *punk)
{
  IUnknown **ItemPtr; // eax
  IUnknown **v4; // esi

  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*this, i);
  if ( ItemPtr )
  {
    v4 = ItemPtr + 38;
    IUnknown_SetSite(ItemPtr[38], 0);
    IUnknown_Set(v4, punk);
  }
}
