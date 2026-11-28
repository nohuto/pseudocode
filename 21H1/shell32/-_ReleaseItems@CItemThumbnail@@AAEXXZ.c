/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AAEXXZ @ 0x698CD59B
 * Callers:
 *     ??_GCItemThumbnail@@AAEPAXI@Z @ 0x698CDE65 (--_GCItemThumbnail@@AAEPAXI@Z.c)
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QAEXKH@Z @ 0x698CD5DD (-FreeImageForItem@CThumbnailLookupTable@@QAEXKH@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  CThumbnailLookupTable *v2; // ecx

  if ( *((_DWORD *)this + 14) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 14), (PFNDAENUMCALLBACK)ITEM_ENTRY::DestroyCB, 0);
    *((_DWORD *)this + 14) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 12));
  v2 = (CThumbnailLookupTable *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  if ( v2 )
    CThumbnailLookupTable::FreeImageForItem(v2, (unsigned int)v2, (int)v2);
}
