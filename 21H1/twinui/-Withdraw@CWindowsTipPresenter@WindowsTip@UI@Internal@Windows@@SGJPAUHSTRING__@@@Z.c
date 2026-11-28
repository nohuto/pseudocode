/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x1039D609
 * Callers:
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x1039D43A (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z @ 0x10398197 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(HSTRING this)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *NotificationIdentity; // esi
  int v5; // esi
  int v6; // edx
  int v7; // edi
  int v8; // esi
  HSTRING_HEADER *v9; // eax
  size_t v11; // [esp-4h] [ebp-ECh]
  Windows::Internal::UI::WindowsTip *v12; // [esp-4h] [ebp-ECh]
  HSTRING v13; // [esp+0h] [ebp-E8h]
  unsigned __int16 *v14; // [esp+4h] [ebp-E4h]
  unsigned int v15; // [esp+8h] [ebp-E0h]
  int v16; // [esp+10h] [ebp-D8h] BYREF
  int v17; // [esp+14h] [ebp-D4h] BYREF
  HSTRING_HEADER v18; // [esp+18h] [ebp-D0h] BYREF
  HSTRING_HEADER v19; // [esp+30h] [ebp-B8h] BYREF
  int v20; // [esp+44h] [ebp-A4h]
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-A0h] BYREF
  int v22; // [esp+5Ch] [ebp-8Ch]
  WCHAR sourceString[66]; // [esp+60h] [ebp-88h] BYREF
  int retaddr; // [esp+ECh] [ebp+4h]

  v16 = 0;
  v22 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = v22;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_7ab93c52_0e48_4750_ba9d_1a4113981847, &v16);
  NotificationIdentity = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v5 = v16;
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                                     *(_DWORD *)(*(_DWORD *)v5 + 24),
                                     v5,
                                     &v17);
    if ( (int)NotificationIdentity >= 0 )
    {
      LODWORD(v11) = 128;
      memset(sourceString, 0, v11);
      NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                               (unsigned __int16 *)sourceString,
                               this,
                               v12,
                               v13,
                               v14,
                               v15);
      if ( (int)NotificationIdentity >= 0 )
      {
        v7 = v17;
        v20 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v19,
          L"Windows.SystemToast.WindowsTip",
          0x1Fu,
          0x1Eu);
        v8 = v20;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const unsigned __int16 *)sourceString);
        NotificationIdentity = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, int))(*(_DWORD *)v7 + 28))(
                                         *(_DWORD *)(*(_DWORD *)v7 + 28),
                                         v7,
                                         v9[1].Reserved.Reserved1,
                                         v8);
        if ( (int)NotificationIdentity >= 0 )
          NotificationIdentity = 0;
        goto LABEL_10;
      }
      v6 = 1448;
    }
    else
    {
      v6 = 1445;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      NotificationIdentity,
      HIDWORD(v11),
      (const char *)v14,
      v15);
LABEL_10:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    1442,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    ActivationFactory,
    HIDWORD(v11),
    (const char *)v14,
    v15);
LABEL_11:
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return NotificationIdentity;
}
