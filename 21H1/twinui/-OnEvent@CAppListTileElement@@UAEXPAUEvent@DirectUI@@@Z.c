/*
 * XREFs of ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D (--$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QAE?AW4TILE_STYLE@@XZ @ 0x102B4AF7 (-GetTileStyle@CAppListTileElement@@QAE-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UAGXPAUTileEvent@@@Z @ 0x102B53E0 (-PopulateTileEvent@CAppListTileElement@@UAGXPAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QAEJ_N@Z @ 0x102B56EA (-SetPinned@CAppListTileElement@@QAEJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AAEXXZ @ 0x102B57AF (-_EnsureTooltip@CAppListTileElement@@AAEXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YGPAVElement@DirectUI@@PAV12@00H@Z @ 0x103E1B47 (-DUI_ElementGetAdjacent@@YGPAVElement@DirectUI@@PAV12@00H@Z.c)
 */

void __thiscall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Event *v2; // edi
  bool v4; // cl
  int v5; // eax
  int v6; // esi
  int v7; // ecx
  struct DirectUI::Element *Adjacent; // eax
  struct DirectUI::Element *v9; // esi
  struct DirectUI::Event *v10; // eax
  struct DirectUI::Element *v11; // [esp+0h] [ebp-70h]
  int v12; // [esp+4h] [ebp-6Ch]
  _BYTE v13[4]; // [esp+10h] [ebp-60h] BYREF
  int v14; // [esp+14h] [ebp-5Ch]
  int v15; // [esp+24h] [ebp-4Ch] BYREF
  int v16; // [esp+28h] [ebp-48h] BYREF
  struct DirectUI::Event *v17; // [esp+2Ch] [ebp-44h] BYREF
  void **v18; // [esp+30h] [ebp-40h] BYREF
  _BYTE v19[4]; // [esp+34h] [ebp-3Ch] BYREF
  int v20; // [esp+38h] [ebp-38h]
  int v21; // [esp+50h] [ebp-20h] BYREF
  int v22[6]; // [esp+54h] [ebp-1Ch] BYREF

  v2 = a2;
  v17 = a2;
  if ( *((_DWORD *)a2 + 3) > 1u )
    goto LABEL_25;
  v16 = DirectUI::ContextMenuBehavior::ContextMenuRequested;
  if ( operator==((_DWORD *)a2 + 1, &v16) )
  {
    *((_BYTE *)a2 + 8) = 1;
    v20 = 0;
    v21 = 0;
    v22[0] = 0;
    v18 = &TileActivatedEvent::`vftable';
    CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 264), (struct TileEvent *)&v18);
    v20 = TileContextMenuEvent::TileContextMenu;
    v22[2] = *((_DWORD *)a2 + 5);
    v22[3] = *((_DWORD *)a2 + 6);
    v22[4] = *((_DWORD *)a2 + 7);
    v22[5] = *((_DWORD *)a2 + 8);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v19, 1, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    v2 = v17;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)a2 + 3) )
  {
    v5 = *((_DWORD *)a2 + 1);
    if ( v5 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned(this, v4);
      DirectUI::Element::SetKeyFocus(this);
      v6 = *((_DWORD *)this + 71);
      v14 = AppListTilePinnedEvent::EventType;
      v16 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v16);
      v16 = 0;
      v15 = v6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v13, 1, 0);
      *((_BYTE *)a2 + 8) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      goto LABEL_25;
    }
    if ( v5 == RearrangeEvent::Rearrange )
    {
      if ( *((_DWORD *)a2 + 11) != 5 )
        goto LABEL_25;
      v7 = *((_DWORD *)this + 72);
      if ( !v7
        || (*(int (__thiscall **)(_DWORD, int, struct DirectUI::Event **))(*(_DWORD *)v7 + 28))(
             *(_DWORD *)(*(_DWORD *)v7 + 28),
             v7,
             &v17) < 0
        || !v17 )
      {
        goto LABEL_25;
      }
      if ( DirectUI::Element::GetIndex(this) )
      {
        DirectUI::Element::GetParent(this);
        Adjacent = DUI_ElementGetAdjacent(this, (struct DirectUI::Element *)0xC, v11, v12);
        v9 = Adjacent;
        if ( Adjacent && IsSubclassOf<CAppListTileElement>(Adjacent) && *((_DWORD *)v9 + 72) )
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 72) + 16))(
            *(_DWORD *)(**((_DWORD **)this + 72) + 16),
            *((_DWORD *)this + 72),
            *((_DWORD *)v9 + 72));
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 72) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 72) + 16),
          *((_DWORD *)this + 72),
          0);
      }
    }
    else
    {
      v17 = (struct DirectUI::Event *)DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==((_DWORD *)a2 + 1, &v17) )
      {
        CAppListTileElement::_EnsureTooltip(this);
        goto LABEL_25;
      }
      if ( CAppListTileElement::GetTileStyle(this) != 6 )
        goto LABEL_25;
      v17 = (struct DirectUI::Event *)DirectUI::TouchButton::Click;
      if ( !operator==((_DWORD *)a2 + 1, &v17) )
        goto LABEL_25;
      v10 = *(struct DirectUI::Event **)a2;
      v17 = v10;
      if ( !v10 )
        goto LABEL_25;
      (*(void (__thiscall **)(struct DirectUI::Event *))(*(_DWORD *)v10 + 84))(v17);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_25:
  if ( !*((_BYTE *)v2 + 8) )
    DirectUI::TouchButton::OnEvent(this, v2);
}
