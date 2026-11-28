/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E885
 * Callers:
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x1020DF78 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z @ 0x103DD6BE (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        int *this,
        _DWORD **a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // esi
  int v7; // edi
  int v9; // [esp+8h] [ebp-4h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
    v6 = (*(int (__thiscall **)(_DWORD, int, int, int, int, GUID *, int *))(*(_DWORD *)v7 + 40))(
           *(_DWORD *)(*(_DWORD *)v7 + 40),
           v7,
           a4,
           a5,
           a3,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           this);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v6;
}
