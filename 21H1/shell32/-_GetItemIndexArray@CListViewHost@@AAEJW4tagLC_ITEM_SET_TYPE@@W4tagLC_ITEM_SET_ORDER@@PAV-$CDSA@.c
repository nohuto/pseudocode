/*
 * XREFs of ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94 (-_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDPAReleas.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE (-_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     _IListView_IsItemChecked@8 @ 0x69CBFD41 (_IListView_IsItemChecked@8.c)
 */

int __userpurge CListViewHost::_GetItemIndexArray@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4, struct _DSA **a5)
{
  int ItemCount; // eax
  int v7; // edi
  int v8; // ecx
  int (__thiscall *v9)(_DWORD, int, int, int, int, unsigned int *); // ecx
  int v10; // eax
  struct _DSA *v11; // ebx
  int v12; // esi
  int v13; // esi
  int v14; // edi
  _DWORD *ItemPtr; // eax
  int v16; // ecx
  int v17; // eax
  int v19; // [esp-18h] [ebp-4Ch]
  LPARAM v20; // [esp-8h] [ebp-3Ch]
  int v21; // [esp+Ch] [ebp-28h]
  int lParam_4; // [esp+14h] [ebp-20h]
  int lParam_4b; // [esp+14h] [ebp-20h]
  int lParam_4a; // [esp+14h] [ebp-20h]
  HDSA hdsa; // [esp+18h] [ebp-1Ch] BYREF
  _DWORD v27[2]; // [esp+1Ch] [ebp-18h] BYREF
  int v28; // [esp+24h] [ebp-10h] BYREF
  unsigned int pitem; // [esp+28h] [ebp-Ch] BYREF
  int v30; // [esp+2Ch] [ebp-8h]

  ItemCount = CListViewHost::_GetItemCount((void **)a1, a3);
  v21 = ItemCount;
  if ( !ItemCount )
    return -2147023728;
  hdsa = 0;
  if ( !CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
    return -2147024882;
  v27[0] = -1;
  v7 = 0;
  v27[1] = -1;
  HIDWORD(v20) = a2;
  if ( a4 == 1 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int, _DWORD *))(**(_DWORD **)(a1 + 512) + 164))(
      *(_DWORD *)(**(_DWORD **)(a1 + 512) + 164),
      *(_DWORD *)(a1 + 512),
      -1,
      -1,
      1,
      v27);
  v8 = *(_DWORD *)(a1 + 512);
  pitem = -1;
  v30 = -1;
  lParam_4 = 0;
  v19 = v8;
  v9 = *(int (__thiscall **)(_DWORD, int, int, int, int, unsigned int *))(*(_DWORD *)v8 + 164);
  v28 = 2 * (a3 == 1) + 4096;
  v10 = v9(v9, v19, -1, -1, v28, &pitem);
  v11 = hdsa;
  do
  {
    if ( v10 < 0 )
      break;
    if ( a3 != 2 || IListView_IsItemChecked(*(void **)(a1 + 512), pitem) )
    {
      lParam_4b = v27[0] != pitem ? lParam_4 : 0;
      v7 = g_pfn_DSA_InsertItem(v11, lParam_4b, &pitem) != -1 ? 0 : -2147024882;
      lParam_4 = lParam_4b + 1;
    }
    if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(&hdsa) == v21 )
      break;
    v10 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *))(**(_DWORD **)(a1 + 512) + 164))(
            *(_DWORD *)(**(_DWORD **)(a1 + 512) + 164),
            *(_DWORD *)(a1 + 512),
            pitem,
            v30,
            v28,
            &pitem);
  }
  while ( v7 >= 0 );
  lParam_4a = v7;
  if ( v7 >= 0 )
  {
    v12 = a1;
    if ( (*(_BYTE *)(a1 + 492) & 1) != 0 )
    {
      if ( v11 )
      {
        LODWORD(v20) = a1;
        DSA_Sort(v11, CListViewHost::_CmpLeftToRightTopToBottom, v20);
      }
      if ( a4 == 1 )
      {
        v13 = -1;
        v14 = 0;
        do
        {
          if ( v14 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(&hdsa) )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v11, v14);
          if ( v27[0] == *ItemPtr )
            v13 = v14;
          ++v14;
        }
        while ( v13 == -1 );
        v7 = lParam_4a;
        if ( v13 != -1 )
        {
          do
          {
            if ( !v13 )
              break;
            v7 = DSA_GetItem(v11, 0, &v28) && DSA_DeleteItem(v11, 0)
               ? CDSA_Base<_tagpropertykey>::AppendItem(&v28, v16)
               : -2147467259;
            --v13;
          }
          while ( v7 >= 0 );
        }
        v12 = a1;
      }
    }
    if ( v7 >= 0 )
    {
      if ( (*(_DWORD *)(v12 + 492) & 0x200) != 0
        && *(_DWORD *)(v12 + 668)
        && (!v11 ? (v17 = 0) : (v17 = *(_DWORD *)v11), v17 != v21) )
      {
        v7 = -2147023728;
      }
      else
      {
        hdsa = 0;
        *a5 = v11;
      }
    }
  }
  CDSA_Base<tagITEMKEY>::Destroy(&hdsa);
  return v7;
}
