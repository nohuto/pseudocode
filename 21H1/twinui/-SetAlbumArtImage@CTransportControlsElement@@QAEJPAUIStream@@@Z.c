/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QAEJK@Z @ 0x103C4797 (-OnShowFlyout@CTransportControlsElement@@QAEJK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AAEJPAVElement@DirectUI@@PAUISharedBitmap@@@Z @ 0x103C4B7B (-_BindBitmapToElement@CTransportControlsElement@@AAEJPAVElement@DirectUI@@PAUISharedBitmap@@@Z.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AAEJPAUIStream@@PAPAUISharedBitmap@@@Z @ 0x103C4C9A (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AAEJPAUIStream@@PAPAUISharedBitmap@.c)
 */

int __thiscall CTransportControlsElement::SetAlbumArtImage(DirectUI::Element **this, struct IStream *a2)
{
  int v3; // esi
  CTransportControlsElement *v5; // ecx
  CTransportControlsElement *v6; // ecx
  int LayoutPos; // [esp+8h] [ebp-8h]
  struct ISharedBitmap *v8; // [esp+Ch] [ebp-4h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this[4]);
  if ( !a2 )
  {
    v3 = -2147023728;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dq(
        11,
        (int)&WPP_ae0b339446ba3fa9eec3ee8ad21997ed_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        0,
        144);
    }
LABEL_6:
    DirectUI::Element::SetLayoutPos(this[4], -3);
    return v3;
  }
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v3 = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(v5, a2, &v8);
  if ( v3 >= 0 )
  {
    v3 = CTransportControlsElement::_BindBitmapToElement(v6, this[4], v8);
    if ( v3 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        13,
        (int)&WPP_ae0b339446ba3fa9eec3ee8ad21997ed_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v3);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_dq(
      12,
      (int)&WPP_ae0b339446ba3fa9eec3ee8ad21997ed_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      (char)a2,
      v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  if ( v3 < 0 )
    goto LABEL_6;
  if ( LayoutPos == -3 )
    DirectUI::Element::SetLayoutPos(this[4], 2);
  return v3;
}
