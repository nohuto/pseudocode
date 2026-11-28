/*
 * XREFs of ?ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z @ 0x103AA48D
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?HandleDialogInput@StorePopup@@YGJIPBG@Z @ 0x103A9F49 (-HandleDialogInput@StorePopup@@YGJIPBG@Z.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

int StorePopup::ShowOfflineWarningDialog()
{
  int v0; // ecx
  int v1; // esi
  void *v2; // eax
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-218h]
  const char *v6; // [esp+4h] [ebp-214h]
  int v7; // [esp+8h] [ebp-210h]
  int v8; // [esp+Ch] [ebp-20Ch] BYREF
  WCHAR Buffer[258]; // [esp+10h] [ebp-208h] BYREF
  int retaddr; // [esp+21Ch] [ebp+4h]

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B4u, Buffer, 256) - 1) <= 0xFF )
  {
    v8 = 0;
    v2 = StorePopup::ShowDialog((unsigned __int16 *)Buffer, 0x3459u, 0x3473u, v0, &v8);
    v1 = (int)v2;
    if ( (int)v2 >= 0 )
    {
      v3 = StorePopup::HandleDialogInput(*(char **)(v8 + 40));
      v1 = (int)v3;
      if ( (int)v3 >= 0 )
        v1 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          66,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          v3,
          v5,
          v6,
          v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        65,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
        v2,
        v5,
        v6,
        v7);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  else
  {
    v1 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      62,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (void *)0x8007007A,
      v5,
      v6,
      v7);
  }
  return v1;
}
