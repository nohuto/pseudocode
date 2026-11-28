/*
 * XREFs of ?TryBackOnWinRTApplication@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x103851C5
 * Callers:
 *     ?TryBack@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10383DAA (-TryBack@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YGJPAPAVWinRTInAppBackHandler@@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Z @ 0x10384016 (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNot.c)
 */

void *__fastcall TryBackOnWinRTApplication(struct IApplicationView *a1, struct IInAppBackHandlerNotifications *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  struct IApplicationView *v6; // [esp+4h] [ebp-Ch] BYREF
  struct IInAppBackHandlerNotifications *v7; // [esp+8h] [ebp-8h] BYREF
  WinRTInAppBackHandler *v8; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v8 = 0;
  v6 = a1;
  v7 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
                 &v8,
                 &v6,
                 &v7);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      123,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      v2,
      v5,
      (const char *)v6,
      (int)v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v3;
}
