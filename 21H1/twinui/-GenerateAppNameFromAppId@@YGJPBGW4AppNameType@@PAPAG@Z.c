/*
 * XREFs of ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6
 * Callers:
 *     ?GenerateAppNameFromAppId@CSharePlatformHost@@UAGJPBGW4AppNameType@@PAPAG@Z @ 0x10367560 (-GenerateAppNameFromAppId@CSharePlatformHost@@UAGJPBGW4AppNameType@@PAPAG@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827 (-_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall GenerateAppNameFromAppId(const WCHAR *a1, int a2, _DWORD *a3)
{
  HRESULT v5; // esi
  const PROPERTYKEY *v6; // edx
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 >= 0 )
  {
    v6 = (const PROPERTYKEY *)PKEY_Tile_LongDisplayName;
    if ( a2 != 1 )
      v6 = &PKEY_ItemNameDisplay;
    v5 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _DWORD *))(*(_DWORD *)ppv + 68))(
           *(_DWORD *)(*(_DWORD *)ppv + 68),
           ppv,
           v6,
           a3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
