/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC
 * Callers:
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z @ 0x698CD6FD (-GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z @ 0x698CD817 (-SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z.c)
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QAEHPAK@Z @ 0x698CD8C2 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QAEHPAK@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 *     _MapIDListToIconILIndex@16 @ 0x698CE793 (_MapIDListToIconILIndex@16.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetThumbnailCutoffFromType@@YGIPBG@Z @ 0x69C2CC11 (-GetThumbnailCutoffFromType@@YGIPBG@Z.c)
 */

int __thiscall CItemThumbnail::_AddItemImage(
        CItemThumbnail *this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  int GangedImageListCount; // edi
  CThumbnailLookupTable *v5; // ecx
  unsigned int v6; // esi
  bool v7; // zf
  unsigned int v8; // ecx
  IShellFolder *v9; // ecx
  const struct CItemThumbnail::CHILDID_AND_ITEM *v10; // esi
  int v11; // ecx
  const unsigned __int16 *v13; // [esp+0h] [ebp-48h]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-38h] BYREF
  const struct CItemThumbnail::CHILDID_AND_ITEM *v15; // [esp+14h] [ebp-34h]
  int i; // [esp+18h] [ebp-30h]
  unsigned int ThumbnailCutoffFromType; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD pitem[4]; // [esp+20h] [ebp-28h] BYREF
  void *ppvItem; // [esp+30h] [ebp-18h] BYREF
  IShellFolder *psfParent; // [esp+34h] [ebp-14h] BYREF
  int v21; // [esp+44h] [ebp-4h]

  GangedImageListCount = -2147024882;
  v5 = (CThumbnailLookupTable *)*((_DWORD *)this + 2);
  psfParent = a2;
  v15 = a3;
  i = CThumbnailLookupTable::GetNextImageListIndexForItem(v5, (unsigned int *)&pidl);
  if ( i != -1 )
  {
    pidl = (LPCITEMIDLIST)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)a3 + 12))(
                            *(_DWORD *)(**(_DWORD **)a3 + 12),
                            *(_DWORD *)a3);
    GangedImageListCount = MapIDListToIconILIndex(psfParent, 544, (int)&ThumbnailCutoffFromType);
    if ( GangedImageListCount >= 0 || GangedImageListCount == -2147483638 )
    {
      GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                               *((CThumbnailLookupTable **)this + 2),
                               (struct IAggregateImageList *)i,
                               GangedImageListCount == -2147483638,
                               (struct IAggregateImageList *)ThumbnailCutoffFromType);
      if ( GangedImageListCount >= 0 )
      {
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(
                                 *((CThumbnailLookupTable **)this + 2),
                                 &ThumbnailCutoffFromType);
        v6 = 0;
        if ( GangedImageListCount >= 0 )
        {
          do
          {
            if ( v6 >= ThumbnailCutoffFromType )
              break;
            GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                     *((_DWORD *)this + 2),
                                     (struct IAggregateImageList *)i,
                                     v6++,
                                     0,
                                     1,
                                     0);
          }
          while ( GangedImageListCount >= 0 );
          if ( GangedImageListCount >= 0 )
          {
            v7 = (*((_BYTE *)this + 44) & 1) == 0;
            v8 = 20;
            ThumbnailCutoffFromType = 20;
            if ( v7 )
            {
              ppvItem = 0;
              v21 = 0;
              GangedImageListCount = SHCreateItemWithParent(
                                       0,
                                       psfParent,
                                       pidl,
                                       &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                       &ppvItem);
              if ( GangedImageListCount >= 0 )
              {
                psfParent = 0;
                LOBYTE(v21) = 1;
                if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, IShellFolder **))(*(_DWORD *)ppvItem
                                                                                                 + 68))(
                       *(_DWORD *)(*(_DWORD *)ppvItem + 68),
                       ppvItem,
                       &PKEY_ItemType,
                       &psfParent) >= 0 )
                  ThumbnailCutoffFromType = GetThumbnailCutoffFromType(v13);
                LOBYTE(v21) = 2;
                v9 = psfParent;
                psfParent = 0;
                CoTaskMemFree(v9);
              }
              v21 = -1;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvItem);
              v8 = ThumbnailCutoffFromType;
            }
            if ( GangedImageListCount >= 0 )
            {
              v10 = v15;
              pitem[0] = i;
              pitem[1] = *(_DWORD *)v15;
              pitem[2] = *((_DWORD *)v15 + 1);
              pitem[3] = v8;
              GangedImageListCount = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)this + 14, pitem, v8);
              if ( GangedImageListCount >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v10 + 4))(
                  *(_DWORD *)(**(_DWORD **)v10 + 4),
                  *(_DWORD *)v10);
                v11 = *((_DWORD *)v15 + 1);
                if ( v11 )
                  (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v11 + 4))(
                    *(_DWORD *)(*(_DWORD *)v11 + 4),
                    *((_DWORD *)v15 + 1));
              }
            }
          }
        }
      }
    }
  }
  return GangedImageListCount;
}
