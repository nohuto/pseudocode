/*
 * XREFs of ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z @ 0x1030B910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z @ 0x10310C35 (-_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x103CEA5D (_IPropertyStore_GetString@12.c)
 */

int __stdcall CAppInstanceView::GetPackageFullNameAndAppUserModelId(
        CAppInstanceView *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int FastPropertyStore; // esi
  unsigned __int16 *v4; // eax
  unsigned __int16 *v5; // eax
  struct IShellFolder *v7; // [esp+0h] [ebp-28h]
  struct IPropertyStore **v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv; // [esp+14h] [ebp-14h] BYREF
  PWSTR ppszOut; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v9 = 0;
  *a2 = 0;
  *a3 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  FastPropertyStore = _GetFastPropertyStore(v7, v8);
  if ( FastPropertyStore >= 0 )
  {
    pv = 0;
    LOBYTE(v12) = 1;
    CoTaskMemFree(0);
    FastPropertyStore = IPropertyStore_GetString((PWSTR *)&pv);
    if ( FastPropertyStore >= 0 )
    {
      ppszOut = 0;
      LOBYTE(v12) = 2;
      CoTaskMemFree(0);
      FastPropertyStore = IPropertyStore_GetString(&ppszOut);
      if ( FastPropertyStore >= 0 )
      {
        v4 = (unsigned __int16 *)ppszOut;
        ppszOut = 0;
        *a2 = v4;
        v5 = (unsigned __int16 *)pv;
        pv = 0;
        *a3 = v5;
      }
      LOBYTE(v12) = 1;
      CoTaskMemFree(ppszOut);
    }
    LOBYTE(v12) = 0;
    CoTaskMemFree(pv);
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return FastPropertyStore;
}
