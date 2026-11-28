/*
 * XREFs of ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310B5C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z @ 0x1030B6D0 (-GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z @ 0x10310C35 (-_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x103CEA5D (_IPropertyStore_GetString@12.c)
 */

int __fastcall _GetAppID(int a1, PWSTR *a2)
{
  int FastPropertyStore; // esi
  struct IShellFolder *v5; // [esp+0h] [ebp-20h]
  struct IPropertyStore **v6; // [esp+4h] [ebp-1Ch]
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  v7[0] = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  FastPropertyStore = _GetFastPropertyStore(v5, v6);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString(a2);
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return FastPropertyStore;
}
