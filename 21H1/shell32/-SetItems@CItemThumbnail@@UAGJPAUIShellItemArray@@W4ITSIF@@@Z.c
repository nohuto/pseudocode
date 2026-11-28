/*
 * XREFs of ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E (-_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AAEXXZ @ 0x698CD59B (-_ReleaseItems@CItemThumbnail@@AAEXXZ.c)
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x69B0BE38 (-_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 */

int __thiscall CItemThumbnail::SetItems(void *this, CItemThumbnail *a2, void *a3, unsigned int a4)
{
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ecx
  int v7; // eax
  HDSA v8; // esi
  HRESULT v9; // eax
  struct _DSA *v10; // eax
  HDSA v11; // eax
  int v12; // eax
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // eax
  struct IUnknown **v15; // [esp+0h] [ebp-64h]
  struct IUnknown *v16; // [esp+4h] [ebp-60h]
  int v17; // [esp+10h] [ebp-54h]
  HDSA hdsa; // [esp+14h] [ebp-50h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [esp+18h] [ebp-4Ch] BYREF
  IUnknown *punk; // [esp+3Ch] [ebp-28h] BYREF
  _BYTE v21[32]; // [esp+40h] [ebp-24h] BYREF
  int v22; // [esp+60h] [ebp-4h]

  *((_DWORD *)a2 + 4) = a4 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, v21);
  punk = 0;
  v22 = 0;
  hdsa = 0;
  v5 = CItemThumbnail::_CreateChildIdArray(a3, *((_DWORD *)a2 + 5), &hdsa, &punk);
  if ( v5 >= 0 )
  {
    SHGetSetSettings(&v19, 0x1000000u, 0);
    v6 = a4;
    if ( (*((_BYTE *)&v19 + 28) & 0x10) != 0 )
      v6 = a4 & 0xFFFFFFF6 | 1;
    v7 = v6 ^ *((_DWORD *)a2 + 11);
    *((_DWORD *)a2 + 11) = v6;
    if ( (v7 & 1) == 0 && (v6 & 2) == 0 && CItemThumbnail::_NewItemsEqualToCurrent(punk, (int)&hdsa) )
    {
      v8 = hdsa;
      v5 = 1;
      goto LABEL_23;
    }
    CItemThumbnail::_ReleaseItems(a2);
    v9 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)a2 + 12);
    v8 = hdsa;
    v5 = v9;
    if ( v9 >= 0 )
    {
      v5 = CItemThumbnail::_ResetTLT(a2, 0, 0);
      if ( v5 >= 0 )
      {
        if ( v8 )
          v10 = *(struct _DSA **)v8;
        else
          v10 = 0;
        hdsa = v10;
        v11 = DSA_Create(16, (int)v10);
        *((_DWORD *)a2 + 14) = v11;
        if ( v11 )
        {
          v5 = 0;
          v12 = 0;
          v17 = 0;
          do
          {
            if ( v12 >= (int)hdsa )
              break;
            ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)g_pfn_DSA_GetItemPtr(v8, v12);
            v5 = CItemThumbnail::_AddItemImage(a2, (struct IShellFolder *)punk, ItemPtr);
            v12 = ++v17;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
          {
            ATL::AtlComPtrAssign(v15, v16);
            goto LABEL_23;
          }
        }
        else
        {
          v5 = -2147024882;
        }
      }
    }
    ++*((_DWORD *)a2 + 6);
    CItemThumbnail::_ReleaseItems(a2);
LABEL_23:
    if ( v8 )
      DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CItemThumbnail::s_ChildIdAndItemDestroyCB, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, 1, &v19.iSortDirection);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  return v5;
}
