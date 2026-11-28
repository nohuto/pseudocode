/*
 * XREFs of ?_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z @ 0x1803C3760
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1803C0AD0 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x1803C31D0 (-SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

void __fastcall CItemStore::_UnSelectEntry(CItemStore *this, struct ITEMENTRY *a2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v4 = *((_DWORD *)a2 + 15);
  if ( v4 == -1 )
  {
    *((_DWORD *)this + 18) = *((_DWORD *)a2 + 14);
    v5 = *((_DWORD *)a2 + 14);
    if ( v5 != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), v5) + 15) = -1;
  }
  else
  {
    *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), v4) + 14) = *((_DWORD *)a2 + 14);
    v6 = *((_DWORD *)a2 + 14);
    if ( v6 != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), v6) + 15) = *((_DWORD *)a2 + 15);
  }
}
