/*
 * XREFs of ?ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z @ 0x103AA55C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HandleDialogInput@StorePopup@@YGJIPBG@Z @ 0x103A9F49 (-HandleDialogInput@StorePopup@@YGJIPBG@Z.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

void *__thiscall StorePopup::ShowTrialExpiredDialog(unsigned __int16 *ecx0)
{
  void *v1; // eax
  void *v2; // esi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v8 = 0;
  v1 = StorePopup::ShowDialog(ecx0, 0x345Au, 0x3472u, (int)ecx0, &v8);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v3 = StorePopup::HandleDialogInput(*(char **)(v8 + 40));
    v2 = v3;
    if ( (int)v3 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        54,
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
      53,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v1,
      v5,
      v6,
      v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}
