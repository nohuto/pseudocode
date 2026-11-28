/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z @ 0x10282880 (-_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 *     ?_ValidateApplication@@YGJPBG@Z @ 0x1036D36C (-_ValidateApplication@@YGJPBG@Z.c)
 *     ?Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z @ 0x103CBB8C (-Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z @ 0x103CBCE2 (-Mtc_GetFullyQualifiedFilePath@@YGJPAUIShellItem2@@PBGPAPAG@Z.c)
 *     ?Mtc_GetLogoBackground@@YGJPBGPAK@Z @ 0x103CBFFD (-Mtc_GetLogoBackground@@YGJPBGPAK@Z.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 *     ?_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E01E7 (-_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0AE3 (-_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0B5E (-_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z @ 0x103E0EBC (-_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E7E39 (-GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 *     ?_InitFromShellItem@AppInfo@@AAEXXZ @ 0x103FFD6A (-_InitFromShellItem@AppInfo@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(void *this, _DWORD **a2, int a3, int a4, int a5)
{
  int v6; // edi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, int, int, int, GUID *, void *))(*(_DWORD *)v8 + 40))(
           *(_DWORD *)(*(_DWORD *)v8 + 40),
           v8,
           a4,
           a5,
           a3,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           this);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
