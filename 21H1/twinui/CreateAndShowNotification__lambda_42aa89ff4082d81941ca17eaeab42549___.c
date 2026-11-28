/*
 * XREFs of CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___ @ 0x1014CCB0
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102FC452 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x103A1CBA (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToas.c)
 */

void *__stdcall CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549_(
        HSTRING a1,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        HWND a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HSTRING a6,
        HSTRING a7,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        HSTRING a10,
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **a11)
{
  void *v11; // eax
  void *v12; // esi
  void *v13; // eax
  void *v14; // eax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v15; // edi
  int v16; // edx
  HSTRING v18; // [esp+0h] [ebp-7Ch]
  unsigned int v19; // [esp+0h] [ebp-7Ch]
  unsigned int v20; // [esp+0h] [ebp-7Ch]
  struct Windows::UI::Notifications::IToastNotification **v21; // [esp+4h] [ebp-78h]
  const char *v22; // [esp+4h] [ebp-78h]
  const char *v23; // [esp+4h] [ebp-78h]
  int v24; // [esp+8h] [ebp-74h]
  int v25; // [esp+8h] [ebp-74h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v26; // [esp+38h] [ebp-44h] BYREF
  int v27; // [esp+3Ch] [ebp-40h] BYREF
  HSTRING__ v28; // [esp+40h] [ebp-3Ch] BYREF
  HSTRING string; // [esp+44h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+5Ch] [ebp-20h] BYREF
  int v31; // [esp+70h] [ebp-Ch]
  int retaddr; // [esp+80h] [ebp+4h]

  v26 = 0;
  v31 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v11 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(&v26);
  v12 = v11;
  if ( (int)v11 >= 0 )
  {
    v28.unused = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28.unused);
    v13 = (void *)CreateNotification(v26, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, &v28, v18, v21);
    v12 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        364,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v13,
        v19,
        v22,
        v24);
LABEL_15:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28.unused);
      goto LABEL_16;
    }
    v14 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
                    *a11,
                    (struct Windows::UI::Notifications::IToastNotification *)v28.unused);
    v12 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1023,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v14,
        v19,
        v22,
        v24);
      wil::details::in1diag3::Return_Hr(
        366,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v12,
        v20,
        v23,
        v25);
      goto LABEL_15;
    }
    v27 = 0;
    v15 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    Windows::Internal::StringReference::_ConstructorHelper(&string, c_szSoftLandingAppIdentity);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *, HSTRING, int *))(*(_DWORD *)v15 + 28))(
                    *(_DWORD *)(*(_DWORD *)v15 + 28),
                    v15,
                    string,
                    &v27);
    if ( (int)v12 >= 0 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v27 + 24))(
                      *(_DWORD *)(*(_DWORD *)v27 + 24),
                      v27,
                      v28.unused);
      if ( (int)v12 >= 0 )
      {
        v12 = 0;
        goto LABEL_14;
      }
      v16 = 371;
    }
    else
    {
      v16 = 369;
    }
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v12,
      v19,
      v22,
      v24);
LABEL_14:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    360,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v11,
    (unsigned int)v18,
    (const char *)v21,
    v24);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  return v12;
}
