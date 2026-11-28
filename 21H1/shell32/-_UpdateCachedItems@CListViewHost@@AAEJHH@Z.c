/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UAGJUtagLVITEMINDEX@@0@Z @ 0x69949550 (-OnCacheHint@CListViewHost@@UAGJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z @ 0x699498A0 (-s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  int *v8; // ecx
  int v9; // eax
  int v10; // esi
  int v11; // ecx
  struct _DSA *v12; // esi
  int v13; // eax
  int *ItemPtr; // eax
  struct _DSA *v15; // eax
  int v17; // [esp+8h] [ebp-20h]
  int v18; // [esp+Ch] [ebp-1Ch]
  int v19; // [esp+10h] [ebp-18h]
  int v20; // [esp+14h] [ebp-14h]
  int v21; // [esp+18h] [ebp-10h]
  int pitem; // [esp+1Ch] [ebp-Ch] BYREF
  int v23; // [esp+20h] [ebp-8h]

  v4 = 0;
  v5 = a3;
  if ( *((_DWORD *)this + 23) != a2 || *((_DWORD *)this + 24) != a3 )
  {
    if ( a3 - a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
    }
    else
    {
      if ( *((_DWORD *)this + 129) )
        v5 = IListView_GetItemCount(*((void **)this + 128)) - 1;
      v6 = a2 - (a3 - a2 + 1) / 3;
      v19 = v5;
      v21 = v6;
      if ( v6 < 0 )
      {
        v6 = 0;
        v21 = 0;
      }
      if ( v5 >= a3 + 1 + (a3 - a2 + 1) / 3 )
      {
        v5 = a3 + 1 + (a3 - a2 + 1) / 3;
        v19 = v5;
      }
      v7 = v5;
      v8 = (int *)*((_DWORD *)this + 20);
      v9 = v7 - v6 + 1;
      if ( v8 )
        v10 = *v8;
      else
        v10 = 0;
      v17 = v10 + *((_DWORD *)this + 21) - 1;
      if ( v8 )
        v11 = *v8;
      else
        v11 = 0;
      v18 = v11;
      if ( v11 && v9 == v11 && v21 == *((_DWORD *)this + 21) )
        goto LABEL_36;
      v12 = DSA_Create(8, v9);
      if ( !v12 )
        return -2147024882;
      v13 = v21;
      v4 = 0;
      v20 = v21;
      do
      {
        if ( v13 > v19 )
          break;
        v4 = 0;
        pitem = 0;
        v23 = 0;
        if ( v18 && v13 >= *((_DWORD *)this + 21) && v13 <= v17 )
        {
          ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v13 - *((_DWORD *)this + 21));
          pitem = *ItemPtr;
          v23 = ItemPtr[1];
          *ItemPtr = 0;
          ItemPtr[1] = 0;
        }
        if ( g_pfn_DSA_InsertItem(v12, 0x7FFFFFFF, &pitem) == -1 )
        {
          v4 = -2147024882;
          CListViewHost::s_ClearViewItemEntry(&pitem, 0);
        }
        v13 = ++v20;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        CListViewHost::_ClearVisibleItemCache(this);
        *((_DWORD *)this + 21) = v21;
        v15 = v12;
        v12 = 0;
        *((_DWORD *)this + 20) = v15;
      }
      if ( v12 )
        DSA_DestroyCallback(v12, CListViewHost::s_ClearViewItemEntry, 0);
    }
    if ( v4 >= 0 )
    {
LABEL_36:
      *((_DWORD *)this + 23) = a2;
      *((_DWORD *)this + 24) = a3;
    }
  }
  return v4;
}
