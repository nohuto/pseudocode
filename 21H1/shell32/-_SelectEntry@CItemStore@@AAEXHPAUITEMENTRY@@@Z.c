/*
 * XREFs of ?_SelectEntry@CItemStore@@AAEXHPAUITEMENTRY@@@Z @ 0x69B97E1C
 * Callers:
 *     ?InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69B969A0 (-InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z.c)
 *     ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0 (-SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CItemStore::_SelectEntry(CItemStore *this, int a2, struct ITEMENTRY *a3)
{
  if ( *((_DWORD *)this + 10) != -1 )
    *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *((_DWORD *)this + 10)) + 10) = a2;
  *((_DWORD *)a3 + 10) = -1;
  *((_DWORD *)a3 + 9) = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = a2;
}
