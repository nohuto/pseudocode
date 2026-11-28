/*
 * XREFs of ?SetBitmap@CRegistryVerbArray@@QAEXHPAUHBITMAP__@@@Z @ 0x69C2CF73
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CRegistryVerbArray::SetBitmap(HDSA *this, int i, HBITMAP a3)
{
  HGDIOBJ *ItemPtr; // eax
  HGDIOBJ *v4; // esi

  ItemPtr = (HGDIOBJ *)g_pfn_DSA_GetItemPtr(*this, i);
  v4 = ItemPtr;
  if ( ItemPtr )
  {
    if ( ItemPtr[35] )
      DeleteObject(ItemPtr[35]);
    v4[35] = a3;
  }
}
