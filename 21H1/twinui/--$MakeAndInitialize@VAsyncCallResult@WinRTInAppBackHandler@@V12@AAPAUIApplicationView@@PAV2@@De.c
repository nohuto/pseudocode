/*
 * XREFs of ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AAPAUIApplicationView@@PAV2@@Details@WRL@Microsoft@@YGJPAPAVAsyncCallResult@WinRTInAppBackHandler@@AAPAUIApplicationView@@$$QAPAV4@@Z @ 0x10383FAF
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF (-RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNoti.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0AsyncCallResult@WinRTInAppBackHandler@@QAE@XZ @ 0x103842AB (--0AsyncCallResult@WinRTInAppBackHandler@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384A94 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAp.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
        WinRTInAppBackHandler::AsyncCallResult **a1,
        struct IApplicationView **a2,
        struct IInAppBackHandlerNotifications **a3)
{
  WinRTInAppBackHandler::AsyncCallResult *v5; // eax
  int v6; // esi
  WinRTInAppBackHandler::AsyncCallResult *v7; // ebx
  WinRTInAppBackHandler::AsyncCallResult *v9; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (WinRTInAppBackHandler::AsyncCallResult *)operator new(0x28u);
  if ( !v5 )
    return -2147024882;
  v7 = (WinRTInAppBackHandler::AsyncCallResult *)WinRTInAppBackHandler::AsyncCallResult::AsyncCallResult(v5);
  v9 = v7;
  v6 = WinRTInAppBackHandler::AsyncCallResult::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
