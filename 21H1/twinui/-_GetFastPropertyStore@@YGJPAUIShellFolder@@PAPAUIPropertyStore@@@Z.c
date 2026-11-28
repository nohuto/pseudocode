/*
 * XREFs of ?_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z @ 0x10310C35
 * Callers:
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z @ 0x1030B910 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z.c)
 *     ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310B5C (-_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z.c)
 *     ?_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310E4C (-_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __fastcall _GetFastPropertyStore(IUnknown *a1, void **a2)
{
  HRESULT v3; // esi
  LPITEMIDLIST v5; // [esp-4h] [ebp-24h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  ppidl = 0;
  v7 = 0;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(ppidl, GPS_FASTPROPERTIESONLY, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
  v7 = -1;
  v5 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v5);
  return v3;
}
