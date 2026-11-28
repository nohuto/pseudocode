/*
 * XREFs of ?_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310E4C
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z @ 0x10310C35 (-_GetFastPropertyStore@@YGJPAUIShellFolder@@PAPAUIPropertyStore@@@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x103CEA5D (_IPropertyStore_GetString@12.c)
 */

void *__fastcall _GetPackageFamilyName(IUnknown *a1, PWSTR *a2)
{
  void *FastPropertyStore; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  void *v10[3]; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  *a2 = 0;
  v10[0] = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  FastPropertyStore = (void *)_GetFastPropertyStore(a1, v10);
  if ( (int)FastPropertyStore >= 0 )
  {
    FastPropertyStore = (void *)IPropertyStore_GetString(a2);
    if ( (int)FastPropertyStore >= 0 )
    {
      FastPropertyStore = 0;
      goto LABEL_7;
    }
    v5 = 153;
  }
  else
  {
    v5 = 152;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    FastPropertyStore,
    v7,
    v8,
    v9);
LABEL_7:
  v11 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  return FastPropertyStore;
}
