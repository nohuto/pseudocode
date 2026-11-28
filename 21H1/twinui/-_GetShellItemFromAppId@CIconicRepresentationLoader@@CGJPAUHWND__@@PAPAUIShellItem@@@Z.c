/*
 * XREFs of ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z @ 0x102828D4
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UAGJPAUHWND__@@@Z @ 0x10282670 (-SetDefaultColor@CIconicRepresentationLoader@@UAGJPAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 */

int __fastcall CIconicRepresentationLoader::_GetShellItemFromAppId(HWND a1, void **a2)
{
  int ImmersiveAppIdFromWindow; // esi
  PCWSTR pszItem; // [esp+8h] [ebp-4h] BYREF

  pszItem = 0;
  CoTaskMemFree(0);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                               a1,
                               (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&pszItem);
  if ( ImmersiveAppIdFromWindow >= 0 )
    ImmersiveAppIdFromWindow = SHCreateItemInKnownFolder(
                                 &FOLDERID_AppsFolder,
                                 0,
                                 pszItem,
                                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a2);
  CoTaskMemFree((LPVOID)pszItem);
  return ImmersiveAppIdFromWindow;
}
