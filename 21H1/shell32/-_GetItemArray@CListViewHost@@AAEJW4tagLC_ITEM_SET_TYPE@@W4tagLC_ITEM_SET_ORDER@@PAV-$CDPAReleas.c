/*
 * XREFs of ?_GetItemArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69966E94
 * Callers:
 *     ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0 (-GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AAEJPAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69C047D0 (-_EnsureRealizedBatch@CListViewHost@@AAEJPAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease@U.c)
 */

int __thiscall CListViewHost::_GetItemArray(CListViewHost *this, int a2, int a3, HDPA *a4)
{
  int ItemIndexArray; // edi
  struct _DSA *v5; // esi
  int v6; // eax
  HDPA v7; // eax
  int v8; // eax
  unsigned int *ItemPtr; // eax
  int v10; // ecx
  int v13; // [esp+14h] [ebp-20h]
  int v14; // [esp+18h] [ebp-1Ch]
  HDSA hdsa; // [esp+1Ch] [ebp-18h] BYREF
  void *p[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  hdsa = 0;
  ItemIndexArray = CListViewHost::_GetItemIndexArray(a2, a3, &hdsa);
  if ( ItemIndexArray >= 0 )
  {
    v5 = hdsa;
    if ( hdsa )
      v6 = *(_DWORD *)hdsa;
    else
      v6 = 0;
    v14 = v6;
    v7 = DPA_Create(v6);
    *a4 = v7;
    if ( v7 )
    {
      ItemIndexArray = 0;
      v8 = 0;
      v13 = 0;
      do
      {
        if ( v8 >= v14 )
          break;
        p[0] = 0;
        v17 = 0;
        ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v5, v8);
        ItemIndexArray = CListViewHost::_GetItem(this, *ItemPtr, (struct IItem **)p);
        if ( ItemIndexArray >= 0 )
        {
          ItemIndexArray = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(p[0], v10);
          if ( ItemIndexArray >= 0 )
            p[0] = 0;
        }
        v17 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)p);
        v8 = ++v13;
      }
      while ( ItemIndexArray >= 0 );
      if ( ItemIndexArray < 0 || (ItemIndexArray = CListViewHost::_EnsureRealizedBatch(a4), ItemIndexArray < 0) )
        CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(a4);
    }
    else
    {
      ItemIndexArray = -2147024882;
    }
    CDSA_Base<tagITEMKEY>::Destroy(&hdsa);
  }
  return ItemIndexArray;
}
