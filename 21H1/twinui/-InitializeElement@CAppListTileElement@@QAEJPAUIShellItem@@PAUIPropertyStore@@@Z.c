/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BCBC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B4657 (--$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$Make@VCTileActivateBehavior@@AAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTileActivateBehavior@@@12@AAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x102B4733 (--$Make@VCTileActivateBehavior@@AAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 *     ?GetTileStyle@CAppListTileElement@@QAE?AW4TILE_STYLE@@XZ @ 0x102B4AF7 (-GetTileStyle@CAppListTileElement@@QAE-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QAEJPBGPAUHINSTANCE__@@@Z @ 0x102B5601 (-SetDescription@CAppListTileElement@@QAEJPBGPAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AAEJXZ @ 0x102B58F6 (-_InitContextMenu@CAppListTileElement@@AAEJXZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YGJPAVElement@DirectUI@@PBG1HPA_N@Z @ 0x102B7F6A (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YGJPAVElement@DirectUI@@PBG1HPA_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z.c)
 */

int __thiscall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItemVtbl *lpVtbl; // eax
  int inited; // esi
  unsigned __int16 v6; // ax
  int v7; // edi
  const unsigned __int16 *v8; // ecx
  HINSTANCE v9; // ecx
  unsigned __int16 v10; // ax
  unsigned __int16 *Descendent; // eax
  unsigned __int16 *v12; // esi
  struct IShellItem *v13; // edi
  volatile signed __int32 **v14; // eax
  volatile signed __int32 *v15; // ecx
  volatile signed __int32 *v16; // eax
  volatile signed __int32 *v17; // eax
  int v18; // eax
  int TileStyle; // eax
  int v21[6]; // [esp+0h] [ebp-BCh] BYREF
  struct DirectUI::Element *v22; // [esp+18h] [ebp-A4h]
  const unsigned __int16 *v23; // [esp+1Ch] [ebp-A0h]
  bool *v24; // [esp+20h] [ebp-9Ch]
  struct IPropertyStore *StackCookie; // [esp+28h] [ebp-94h] BYREF
  struct DirectUI::Element *StackCookie_4; // [esp+2Ch] [ebp-90h] BYREF
  int v27; // [esp+30h] [ebp-8Ch] BYREF
  int v28; // [esp+34h] [ebp-88h] BYREF
  char v29; // [esp+38h] [ebp-84h] BYREF
  _BYTE v30[20]; // [esp+3Ch] [ebp-80h] BYREF
  _BYTE v31[20]; // [esp+50h] [ebp-6Ch] BYREF
  _BYTE v32[20]; // [esp+64h] [ebp-58h] BYREF
  _BYTE v33[20]; // [esp+78h] [ebp-44h] BYREF
  _BYTE v34[20]; // [esp+8Ch] [ebp-30h] BYREF
  _BYTE v35[20]; // [esp+A0h] [ebp-1Ch] BYREF

  StackCookie_4 = (struct DirectUI::Element *)a2;
  StackCookie = a3;
  if ( !a2 )
    goto LABEL_30;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 71);
  lpVtbl = a2->lpVtbl;
  v22 = (CAppListTileElement *)((char *)this + 284);
  v21[5] = (int)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
  inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, char *))lpVtbl->QueryInterface)(
             lpVtbl->QueryInterface,
             a2,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (char *)this + 284);
  v28 = inited;
  if ( inited >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v27, StackCookie);
    if ( !StackCookie )
    {
      qmemcpy(v30, PKEY_Tile_Background, sizeof(v30));
      qmemcpy(v31, PKEY_Tile_LongDisplayName, sizeof(v31));
      qmemcpy(v32, PKEY_Tile_DisplayNameLanguage, sizeof(v32));
      qmemcpy(v33, &PKEY_ItemNameDisplay, sizeof(v33));
      qmemcpy(v34, &PKEY_AppUserModel_ID, sizeof(v34));
      qmemcpy(v35, PKEY_ShareTarget_Description, sizeof(v35));
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v27, (_DWORD **)StackCookie_4, 8, (int)v30, 6);
      v28 = inited;
    }
    if ( inited >= 0 )
    {
      v6 = StrToID(L"IconBackground");
      StackCookie_4 = DirectUI::Element::FindDescendent(this, v6);
      v21[5] = CImmersiveColor::GetColor((void *)0xA);
      qmemcpy(v21, PKEY_Tile_Background, 0x14u);
      inited = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                 v21[0],
                 v21[1],
                 v21[2],
                 v21[3],
                 v21[4],
                 v21[5],
                 (ULONG *)&StackCookie) < 0
             ? v28
             : DirectUI::Element::SetBackgroundColor(StackCookie_4, (unsigned int)StackCookie | 0xFF000000);
      if ( inited >= 0 )
      {
        StackCookie_4 = 0;
        CoTaskMemFree(0);
        qmemcpy(&v21[1], PKEY_Tile_LongDisplayName, 0x14u);
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v27,
               v21[1],
               v21[2],
               v21[3],
               v21[4],
               v21[5],
               (unsigned __int16 **)&StackCookie_4) >= 0
          || (CoTaskMemFree(StackCookie_4),
              qmemcpy(&v21[1], &PKEY_ItemNameDisplay, 0x14u),
              CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v27,
                v21[1],
                v21[2],
                v21[3],
                v21[4],
                v21[5],
                (unsigned __int16 **)&StackCookie_4) >= 0)
          || (v22 = StackCookie_4,
              v7 = *((_DWORD *)this + 71),
              CoTaskMemFree(StackCookie_4),
              inited = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct DirectUI::Element **))(*(_DWORD *)v7 + 20))(
                         *(_DWORD *)(*(_DWORD *)v7 + 20),
                         v7,
                         0,
                         &StackCookie_4),
              inited >= 0) )
        {
          inited = DUI_SetDescendentElementText(StackCookie_4, 0, v23, (HINSTANCE)v24);
          v28 = inited;
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName(this, (const unsigned __int16 *)StackCookie_4);
            StackCookie = 0;
            CoTaskMemFree(0);
            qmemcpy(&v21[1], PKEY_Tile_DisplayNameLanguage, 0x14u);
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   &v27,
                   v21[1],
                   v21[2],
                   v21[3],
                   v21[4],
                   v21[5],
                   (unsigned __int16 **)&StackCookie) >= 0 )
              DUI_SetDescendentElementPreferredFontWithMinimumHeight((LPCWCH)StackCookie, v8, v8, (int)v23, v24);
            CoTaskMemFree(StackCookie);
            if ( CAppListTileElement::GetTileStyle(this) == 8 )
            {
              StackCookie = 0;
              CoTaskMemFree(0);
              qmemcpy(&v21[1], PKEY_ShareTarget_Description, 0x14u);
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     &v27,
                     v21[1],
                     v21[2],
                     v21[3],
                     v21[4],
                     v21[5],
                     (unsigned __int16 **)&StackCookie) >= 0 )
                CAppListTileElement::SetDescription(this, (const unsigned __int16 *)StackCookie, v9);
              CoTaskMemFree(StackCookie);
            }
            CoTaskMemFree(*((LPVOID *)this + 73));
            qmemcpy(&v21[1], &PKEY_AppUserModel_ID, 0x14u);
            if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   &v27,
                   v21[1],
                   v21[2],
                   v21[3],
                   v21[4],
                   v21[5],
                   (unsigned __int16 **)this + 73) < 0 )
              v22 = StackCookie_4;
            else
              v22 = (struct DirectUI::Element *)*((_DWORD *)this + 73);
            DirectUI::Element::SetID(this, (const unsigned __int16 *)v22);
            inited = v28;
          }
        }
        CoTaskMemFree(StackCookie_4);
        if ( inited >= 0 )
        {
          v10 = StrToID(L"Icon");
          Descendent = (unsigned __int16 *)DirectUI::Element::FindDescendent(this, v10);
          v12 = Descendent;
          StackCookie = (struct IPropertyStore *)Descendent;
          if ( Descendent && IsSubclassOf<CShellItemThumbnailElement>(Descendent) )
          {
            v13 = (struct IShellItem *)*((_DWORD *)this + 71);
            (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, _DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)v12 + 35) + 16)
                                                                           + 16))(
              *(_DWORD *)(**(_DWORD **)(*((_DWORD *)v12 + 35) + 16) + 16),
              *(_DWORD *)(*((_DWORD *)v12 + 35) + 16),
              &GUID_NULL,
              *((_DWORD *)v12 + 35),
              0);
            inited = CShellItemThumbnailElement::_AsyncPopulateListIcon((CShellItemThumbnailElement *)StackCookie, v13);
          }
          else
          {
            inited = -2147467259;
          }
        }
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v27);
    if ( inited >= 0 )
    {
LABEL_30:
      v28 = CAppListTileElement::GetTileStyle(this) != 6 ? 3 : 27;
      v14 = Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
              (volatile signed __int32 **)&StackCookie,
              &v28);
      v15 = 0;
      if ( &v29 != (char *)v14 )
      {
        v15 = *v14;
        *v14 = 0;
      }
      v16 = (volatile signed __int32 *)*((_DWORD *)this + 67);
      *((_DWORD *)this + 67) = v15;
      if ( v16 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v16);
      v17 = (volatile signed __int32 *)StackCookie;
      if ( StackCookie )
      {
        StackCookie = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v17);
      }
      v18 = *((_DWORD *)this + 67);
      if ( v18 )
      {
        *(_BYTE *)(v18 + 20) = 1;
        inited = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 67));
        if ( inited >= 0 )
        {
          inited = CAppListTileElement::_InitializeRearrange(this);
          if ( inited >= 0 )
          {
            TileStyle = CAppListTileElement::GetTileStyle(this);
            if ( TileStyle >= 0 && (TileStyle <= 1 || TileStyle == 8) )
              inited = CAppListTileElement::_InitContextMenu(this);
            if ( inited >= 0 )
              *((_BYTE *)this + 300) = 1;
          }
        }
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return inited;
}
