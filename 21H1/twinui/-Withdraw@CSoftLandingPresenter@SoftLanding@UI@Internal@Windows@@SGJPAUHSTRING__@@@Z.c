/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x103A13C3
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z @ 0x10395A80 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A11FE (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z @ 0x1039EFF0 (-GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(HSTRING this)
{
  HSTRING v2; // esi
  void *ActivationFactory; // eax
  void *NotificationIdentity; // esi
  int v5; // esi
  int v6; // edx
  int v7; // edi
  HSTRING v8; // esi
  size_t v10; // [esp-4h] [ebp-E4h]
  HSTRING v11; // [esp-4h] [ebp-E4h]
  unsigned __int16 *v12; // [esp+0h] [ebp-E0h]
  const char *v13; // [esp+4h] [ebp-DCh]
  int v14; // [esp+8h] [ebp-D8h] BYREF
  int v15; // [esp+Ch] [ebp-D4h] BYREF
  HSTRING v16; // [esp+10h] [ebp-D0h] BYREF
  HSTRING string; // [esp+28h] [ebp-B8h] BYREF
  HSTRING v18; // [esp+40h] [ebp-A0h] BYREF
  WCHAR sourceString[66]; // [esp+58h] [ebp-88h] BYREF
  int retaddr; // [esp+E4h] [ebp+4h]

  v14 = 0;
  Windows::Internal::StringReference::StringReference(&v18, L"Windows.UI.Notifications.ToastNotificationManager");
  v2 = v18;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_7ab93c52_0e48_4750_ba9d_1a4113981847, &v14);
  NotificationIdentity = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v15 = 0;
    v5 = v14;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                                     *(_DWORD *)(*(_DWORD *)v5 + 24),
                                     v5,
                                     &v15);
    if ( (int)NotificationIdentity >= 0 )
    {
      LODWORD(v10) = 128;
      memset(sourceString, 0, v10);
      NotificationIdentity = GetNotificationIdentity(
                               (unsigned __int16 *)sourceString,
                               this,
                               v11,
                               v12,
                               (unsigned int)v13);
      if ( (int)NotificationIdentity >= 0 )
      {
        v7 = v15;
        Windows::Internal::StringReference::_ConstructorHelper(&string, c_szSoftLandingAppIdentity);
        v8 = string;
        Windows::Internal::StringReference::_ConstructorHelper(&v16, sourceString);
        NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v7 + 28))(
                                         *(_DWORD *)(*(_DWORD *)v7 + 28),
                                         v7,
                                         v16,
                                         v8);
        if ( (int)NotificationIdentity >= 0 )
          NotificationIdentity = 0;
        goto LABEL_10;
      }
      v6 = 1045;
    }
    else
    {
      v6 = 1042;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      NotificationIdentity,
      HIDWORD(v10),
      v13,
      v14);
LABEL_10:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    1039,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    ActivationFactory,
    HIDWORD(v10),
    v13,
    v14);
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return NotificationIdentity;
}
