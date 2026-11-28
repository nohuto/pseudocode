/*
 * XREFs of ?_UnSelectEntry@CItemStore@@AAEXPAUITEMENTRY@@@Z @ 0x69B97E53
 * Callers:
 *     ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0 (-DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 *     ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0 (-SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CItemStore::_UnSelectEntry(CItemStore *this, struct ITEMENTRY *a2)
{
  if ( *((_DWORD *)a2 + 10) == -1 )
  {
    *((_DWORD *)this + 10) = *((_DWORD *)a2 + 9);
    if ( *((_DWORD *)a2 + 9) != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *((_DWORD *)a2 + 9)) + 10) = -1;
  }
  else
  {
    *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *((_DWORD *)a2 + 10)) + 9) = *((_DWORD *)a2 + 9);
    if ( *((_DWORD *)a2 + 9) != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *((_DWORD *)a2 + 9)) + 10) = *((_DWORD *)a2 + 10);
  }
}
