/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YGJPAPAVWinRTInAppBackHandler@@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Z @ 0x10384016
 * Callers:
 *     ?TryBackOnWinRTApplication@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x103851C5 (-TryBackOnWinRTApplication@@YGJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0WinRTInAppBackHandler@@QAE@XZ @ 0x103842D1 (--0WinRTInAppBackHandler@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF (-RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNoti.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        WinRTInAppBackHandler **a1,
        struct IApplicationView **a2,
        struct IInAppBackHandlerNotifications **a3)
{
  WinRTInAppBackHandler *v5; // eax
  int v6; // esi
  WinRTInAppBackHandler *v7; // edi
  WinRTInAppBackHandler *v9; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (WinRTInAppBackHandler *)operator new(0xECu);
  if ( !v5 )
    return -2147024882;
  v7 = WinRTInAppBackHandler::WinRTInAppBackHandler(v5);
  v9 = v7;
  v6 = WinRTInAppBackHandler::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, WinRTInAppBackHandler *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
