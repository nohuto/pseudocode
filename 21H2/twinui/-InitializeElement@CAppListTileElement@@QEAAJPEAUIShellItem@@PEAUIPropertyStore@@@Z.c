/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000A7CC
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18001E458 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180297A30 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 * Callees:
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x18000AC1C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18000AC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000B0D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x18000BA9C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x18000BF9C (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18000C44C (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x18000CC20 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18000CD3C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18001907C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18008614C (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802988FC (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x180298CC4 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x18029B534 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        struct IDuiBehavior **this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItem **v6; // r15
  int inited; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned int Color; // eax
  const unsigned __int16 *v11; // rdx
  int v12; // r9d
  struct IDuiBehavior *v13; // rcx
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  int TileStyle; // eax
  int v18; // ecx
  struct IDuiBehavior **v19; // rax
  struct IDuiBehavior *v20; // rdx
  struct IDuiBehavior *v21; // rcx
  struct IDuiBehavior *v22; // rax
  int v23; // eax
  struct IShellItem *v25; // rbx
  HINSTANCE v26; // r8
  bool *v27; // [rsp+20h] [rbp-A9h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v30[2]; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v31; // [rsp+50h] [rbp-79h] BYREF
  __int128 v32; // [rsp+70h] [rbp-59h] BYREF
  int v33; // [rsp+80h] [rbp-49h]
  __int128 v34; // [rsp+84h] [rbp-45h]
  int v35; // [rsp+94h] [rbp-35h]
  __int128 v36; // [rsp+98h] [rbp-31h]
  int v37; // [rsp+A8h] [rbp-21h]
  PROPERTYKEY v38; // [rsp+ACh] [rbp-1Dh]
  PROPERTYKEY v39; // [rsp+C0h] [rbp-9h]
  __int128 v40; // [rsp+D4h] [rbp+Bh]
  int v41; // [rsp+E4h] [rbp+1Bh]

  if ( !a2 )
    goto LABEL_21;
  v6 = (struct IShellItem **)(this + 53);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this + 53);
  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             v6);
  if ( inited >= 0 )
  {
    v30[0] = a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    }
    else
    {
      v33 = 4;
      v32 = PKEY_Tile_Background;
      v35 = 11;
      v34 = PKEY_Tile_LongDisplayName;
      v37 = 18;
      v38 = PKEY_ItemNameDisplay;
      v36 = PKEY_Tile_DisplayNameLanguage;
      v39 = PKEY_AppUserModel_ID;
      v41 = 2;
      v40 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (unsigned int)v30,
                 (_DWORD)a2,
                 8,
                 (unsigned int)&v32,
                 6);
    }
    if ( inited >= 0 )
    {
      v8 = StrToID(L"IconBackground");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
      v31.pid = 4;
      v31.fmtid = (GUID)PKEY_Tile_Background;
      Color = CImmersiveColor::GetColor(10LL);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                  v30,
                  &v31,
                  Color,
                  &v28) >= 0 )
        inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)v28 | 0xFF000000);
      if ( inited >= 0 )
      {
        v28 = 0LL;
        v31.fmtid = (GUID)PKEY_Tile_LongDisplayName;
        v31.pid = 11;
        CoTaskMemFree(0LL);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v30, &v31, &v28) >= 0
          || (v31 = PKEY_ItemNameDisplay,
              CoTaskMemFree(v28),
              (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v30, &v31, &v28) >= 0)
          || (v25 = *v6,
              CoTaskMemFree(v28),
              inited = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v25->lpVtbl->GetDisplayName)(
                         v25,
                         0LL,
                         &v28),
              inited >= 0) )
        {
          inited = DUI_SetDescendentElementText((struct DirectUI::Element *)this, L"DisplayName", v28, 0LL);
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName((DirectUI::Element *)this, v28);
            pv = 0LL;
            v31.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
            v31.pid = 18;
            CoTaskMemFree(0LL);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v30, &v31, &pv) >= 0 )
              DUI_SetDescendentElementPreferredFontWithMinimumHeight(
                (struct DirectUI::Element *)this,
                v11,
                (const unsigned __int16 *)pv,
                v12,
                v27);
            CoTaskMemFree(pv);
            if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
            {
              pv = 0LL;
              v31.fmtid = (GUID)PKEY_ShareTarget_Description;
              v31.pid = 2;
              CoTaskMemFree(0LL);
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v30, &v31, &pv) >= 0 )
                CAppListTileElement::SetDescription((CAppListTileElement *)this, (const unsigned __int16 *)pv, v26);
              CoTaskMemFree(pv);
            }
            v13 = this[55];
            v31 = PKEY_AppUserModel_ID;
            CoTaskMemFree(v13);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v30, &v31, this + 55) < 0 )
              v14 = v28;
            else
              v14 = (unsigned __int16 *)this[55];
            DirectUI::Element::SetID((DirectUI::Element *)this, v14);
          }
        }
        CoTaskMemFree(v28);
        if ( inited >= 0 )
        {
          v15 = StrToID(L"Icon");
          v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
          inited = ElementCast<CShellItemThumbnailElement>(v16, &pv);
          if ( inited >= 0 )
            inited = CShellItemThumbnailElement::SetShellItem((CShellItemThumbnailElement *)pv, *v6);
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v30);
    if ( inited >= 0 )
    {
LABEL_21:
      TileStyle = CAppListTileElement::GetTileStyle(this);
      v18 = 3;
      if ( TileStyle == 6 )
        v18 = 27;
      LODWORD(v28) = v18;
      v19 = (struct IDuiBehavior **)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
                                      &pv,
                                      &v28);
      v20 = 0LL;
      if ( v30 != v19 )
      {
        v20 = *v19;
        *v19 = 0LL;
      }
      v21 = this[49];
      this[49] = v20;
      if ( v21 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release();
      if ( pv )
      {
        pv = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release();
      }
      v22 = this[49];
      if ( v22 )
      {
        *((_BYTE *)v22 + 28) = 1;
        inited = DirectUI::Element::AddBehavior((DirectUI::Element *)this, this[49]);
        if ( inited >= 0 )
        {
          inited = CAppListTileElement::_InitializeRearrange((CAppListTileElement *)this);
          if ( inited >= 0 )
          {
            v23 = CAppListTileElement::GetTileStyle(this);
            if ( v23 >= 0 && (v23 <= 1 || v23 == 8) )
              inited = CAppListTileElement::_InitContextMenu((CAppListTileElement *)this);
            if ( inited >= 0 )
              *((_BYTE *)this + 456) = 1;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)inited;
}
