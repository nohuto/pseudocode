/*
 * XREFs of ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x69AA8668 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_69AA8668.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z @ 0x69AC87E7 (-GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z @ 0x69B0B150 (-GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z.c)
 *     ?GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z @ 0x69B0B22C (-GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AAEJPAUIImageList2@@HUtagSIZE@@PAUtagRECT@@@Z @ 0x69B0B891 (-_GetImageScaledRect@CItemThumbnail@@AAEJPAUIImageList2@@HUtagSIZE@@PAUtagRECT@@@Z.c)
 */

int __thiscall CItemThumbnail::Draw(void *ecx0, CThumbnailLookupTable **this, HDC a3, const struct tagRECT *a4, int a5)
{
  CThumbnailLookupTable **v5; // edi
  int v6; // ecx
  int ContentBounds; // esi
  CThumbnailLookupTable *v8; // eax
  LONG v9; // esi
  void *v10; // eax
  void *v11; // ecx
  unsigned int *ItemPtr; // eax
  bool v13; // cl
  bool v14; // zf
  unsigned int v15; // eax
  LONG left; // edx
  LONG right; // ecx
  unsigned int v18; // eax
  _DWORD **v19; // eax
  const ITEMIDLIST *v20; // esi
  int v22[5]; // [esp-18h] [ebp-118h] BYREF
  const struct tagSIZE *v23; // [esp+0h] [ebp-100h]
  struct tagPOINT *v24; // [esp+4h] [ebp-FCh]
  CThumbnailLookupTable **v25; // [esp+10h] [ebp-F0h]
  const struct tagRECT *v26; // [esp+14h] [ebp-ECh]
  HDC v27; // [esp+18h] [ebp-E8h]
  unsigned int v28; // [esp+1Ch] [ebp-E4h] BYREF
  int v29; // [esp+20h] [ebp-E0h] BYREF
  LONG v30; // [esp+24h] [ebp-DCh] BYREF
  int v31; // [esp+28h] [ebp-D8h]
  LONG v32; // [esp+2Ch] [ebp-D4h] BYREF
  int v33; // [esp+30h] [ebp-D0h]
  int v34; // [esp+34h] [ebp-CCh]
  int i; // [esp+38h] [ebp-C8h]
  int v36; // [esp+3Ch] [ebp-C4h]
  LONG v37; // [esp+40h] [ebp-C0h]
  struct tagRECT *v38; // [esp+44h] [ebp-BCh]
  unsigned int v39[10]; // [esp+48h] [ebp-B8h] BYREF
  int v40; // [esp+70h] [ebp-90h]
  int v41; // [esp+74h] [ebp-8Ch]
  int v42; // [esp+78h] [ebp-88h]
  int v43; // [esp+7Ch] [ebp-84h]
  int v44; // [esp+80h] [ebp-80h]
  int v45; // [esp+84h] [ebp-7Ch]
  int v46; // [esp+88h] [ebp-78h]
  tagRECT v47; // [esp+8Ch] [ebp-74h] BYREF
  struct IImageList2 *v48; // [esp+9Ch] [ebp-64h] BYREF
  void *ppvItem; // [esp+A0h] [ebp-60h] BYREF
  unsigned int v50; // [esp+A4h] [ebp-5Ch] BYREF
  _BYTE v51[20]; // [esp+A8h] [ebp-58h] BYREF
  _BYTE v52[20]; // [esp+BCh] [ebp-44h] BYREF
  char v53[8]; // [esp+D0h] [ebp-30h] BYREF
  int v54[2]; // [esp+D8h] [ebp-28h] BYREF
  tagRECT rc; // [esp+E0h] [ebp-20h] BYREF
  int v56; // [esp+FCh] [ebp-4h]

  v5 = this;
  v25 = this;
  v27 = a3;
  v26 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Draw_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  ContentBounds = CItemThumbnail::GetContentBounds((CItemThumbnail *)this, a4, &v47);
  if ( ContentBounds >= 0 )
  {
    v38 = (struct tagRECT *)(v47.bottom - v47.top);
    v37 = v47.right - v47.left;
    GetImageOffset((int)(this + 7), (int)v54, v23, v24);
    v8 = this[14];
    if ( v8 )
      v36 = *(_DWORD *)v8;
    else
      v36 = 0;
    v9 = v37;
    GetImageOffset((int)(this + 7), (int)&v29, v23, v24);
    v48 = 0;
    i = v36 - 1;
    v38 = (struct tagRECT *)((char *)v38 - v30 * (v36 - 1));
    v37 = v9 - v29 * (v36 - 1);
    v56 = 0;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      this[2],
                      &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v48);
    v10 = 0;
    v31 = 0;
    if ( ContentBounds >= 0 )
    {
      v33 = 0;
      v34 = 0;
      v11 = (void *)i;
      while ( 1 )
      {
        if ( (int)v10 >= v36 )
          goto LABEL_38;
        if ( ((_BYTE)v5[11] & 0x20) != 0 )
        {
          v10 = v11;
          ppvItem = v11;
        }
        else
        {
          ppvItem = v10;
        }
        ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v5[14], (int)v10);
        v14 = ((_BYTE)v5[11] & 8) == 0;
        v15 = *ItemPtr;
        v50 = v15;
        if ( v14 )
          goto LABEL_17;
        if ( CThumbnailLookupTable::GetTargetImageList(v5[2], 0, v13, &v28) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(v5[2], v50, v28) )
        {
          break;
        }
LABEL_37:
        v10 = (void *)(v31 + 1);
        v34 += v54[1];
        v11 = (void *)(i - 1);
        v33 += v54[0];
        ++v31;
        --i;
        if ( ContentBounds < 0 )
          goto LABEL_38;
      }
      v15 = v50;
LABEL_17:
      v22[4] = v37;
      v22[3] = (int)&rc;
      ContentBounds = CItemThumbnail::_GetImageScaledRect(
                        (CItemThumbnail *)v5,
                        v48,
                        v15,
                        *(struct tagSIZE *)&v22[3],
                        v38);
      if ( ContentBounds >= 0 )
      {
        if ( !a5 || v5[4] )
        {
          right = rc.right;
          left = rc.left;
        }
        else
        {
          left = v37 - rc.right + rc.left;
          right = v37;
          rc.left = left;
          rc.right = v37;
        }
        if ( !v5[4] )
        {
          OffsetRect(&rc, v33, (int)v38 + rc.top + v34 - rc.bottom);
          right = rc.right;
          left = rc.left;
        }
        v39[1] = 0;
        v39[8] = 0;
        v39[9] = 0;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v39[2] = v50;
        v39[3] = (unsigned int)v27;
        v18 = left + v26->left;
        v39[0] = 68;
        v39[4] = v18;
        v39[5] = rc.top + v26->top;
        v14 = v5[3] == 0;
        v39[7] = rc.bottom - rc.top;
        v39[6] = right - left;
        v40 = -16777216;
        v41 = -16777216;
        v42 = 393217;
        if ( !v14 )
          v42 = 425985;
        v19 = (_DWORD **)g_pfn_DSA_GetItemPtr(v5[14], (int)ppvItem);
        v20 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD *))(*v19[1] + 12))(
                                    *(_DWORD *)(*v19[1] + 12),
                                    v19[1]);
        if ( v20 )
        {
          ppvItem = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvItem);
          if ( SHCreateItemWithParent(
                 0,
                 (IShellFolder *)v5[13],
                 v20,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppvItem) >= 0 )
          {
            v50 = 0;
            qmemcpy(v51, PKEY_AppUserModel_HostEnvironment, sizeof(v51));
            qmemcpy(v52, PKEY_Tile_Background, sizeof(v52));
            LOBYTE(v56) = 2;
            if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v50, (_DWORD **)ppvItem, 1, (int)v51, 2) >= 0 )
            {
              qmemcpy(v22, PKEY_AppUserModel_HostEnvironment, sizeof(v22));
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                     &v50,
                     v22[0],
                     v22[1],
                     v22[2],
                     v22[3],
                     v22[4],
                     &v32) >= 0
                && (v32 == 1 || v32 == 2) )
              {
                qmemcpy(v22, PKEY_Tile_Background, sizeof(v22));
                if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                       &v50,
                       v22[0],
                       v22[1],
                       v22[2],
                       v22[3],
                       v22[4],
                       &v30) >= 0 )
                {
                  v42 &= ~1u;
                  v40 = (unsigned __int8)v30 | ((BYTE1(v30) | (BYTE2(v30) << 8)) << 8);
                }
              }
            }
            LOBYTE(v56) = 3;
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v50);
            v5 = v25;
          }
          LOBYTE(v56) = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvItem);
        }
        ContentBounds = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, IMAGELISTDRAWPARAMS *), struct IImageList2 *, unsigned int *))v48->lpVtbl->Draw)(
                          v48->lpVtbl->Draw,
                          v48,
                          v39);
      }
      goto LABEL_37;
    }
LABEL_38:
    v56 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v48);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Draw_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v53);
  return ContentBounds;
}
