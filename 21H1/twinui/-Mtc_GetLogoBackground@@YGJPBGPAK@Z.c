/*
 * XREFs of ?Mtc_GetLogoBackground@@YGJPBGPAK@Z @ 0x103CBFFD
 * Callers:
 *     ?_BindAppLogoBackground@CTransportControlsManager@@AAEJPBGI@Z @ 0x103C9D12 (-_BindAppLogoBackground@CTransportControlsManager@@AAEJPBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

HRESULT __fastcall Mtc_GetLogoBackground(const WCHAR *a1, LONG *a2)
{
  HRESULT v4; // esi
  int v6[5]; // [esp-18h] [ebp-28h] BYREF
  int v7; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, (_DWORD **)ppv, 0, (int)PKEY_Tile_Background, 1);
    if ( v4 >= 0 )
    {
      qmemcpy(v6, PKEY_Tile_Background, sizeof(v6));
      v4 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
             &v7,
             v6[0],
             v6[1],
             v6[2],
             v6[3],
             v6[4],
             a2);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  return v4;
}
