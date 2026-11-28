/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D296F (-_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A (-GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E (-_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, unsigned __int16 *a2)
{
  AutoPlayTile *v3; // edi
  struct IAutoplayHandler *v4; // ebx
  struct IAutoplayHandler *v6; // [esp+8h] [ebp-4h] BYREF

  if ( a2 && (v3 = CAutoPlayHandlerChooser::_TileFromID(this, a2)) != 0 )
  {
    v6 = 0;
    AutoPlayTile::GetHandler(v3, &v6);
    v4 = v6;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 45, (int)v6);
      (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *))(*(_DWORD *)v4 + 8))(
        *(_DWORD *)(*(_DWORD *)v4 + 8),
        v4);
    }
    (*(void (__thiscall **)(AutoPlayTile *))(*(_DWORD *)v3 + 84))(v3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 45);
  }
  return 0;
}
