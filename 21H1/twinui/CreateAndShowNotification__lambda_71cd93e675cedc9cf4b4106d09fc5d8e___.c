/*
 * XREFs of CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___ @ 0x1014CE6D
 * Callers:
 *     _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::operator() @ 0x1014D399 (_lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102FC452 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 *     ?SuppressToastPopup@@YGJPAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x103A071E (-SuppressToastPopup@@YGJPAUIToastNotification@Notifications@UI@Windows@@@Z.c)
 */

void *__stdcall CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e_(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  void *v11; // eax
  void *v12; // esi
  void *v13; // eax
  void *v14; // eax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v15; // edi
  int v16; // edx
  HSTRING v18; // [esp+4h] [ebp-50h]
  struct Windows::UI::Notifications::IToastNotification *v19; // [esp+4h] [ebp-50h]
  unsigned int v20; // [esp+4h] [ebp-50h]
  unsigned int v21; // [esp+4h] [ebp-50h]
  struct Windows::UI::Notifications::IToastNotification **v22; // [esp+8h] [ebp-4Ch]
  const char *v23; // [esp+8h] [ebp-4Ch]
  const char *v24; // [esp+8h] [ebp-4Ch]
  int v25; // [esp+Ch] [ebp-48h]
  int v26; // [esp+Ch] [ebp-48h]
  HSTRING__ v27; // [esp+14h] [ebp-40h] BYREF
  int v28; // [esp+18h] [ebp-3Ch] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v29; // [esp+1Ch] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-34h] BYREF
  int v31; // [esp+34h] [ebp-20h]
  HSTRING string; // [esp+38h] [ebp-1Ch] BYREF
  int retaddr; // [esp+58h] [ebp+4h]

  v29 = 0;
  v31 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v11 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(&v29);
  v12 = v11;
  if ( (int)v11 >= 0 )
  {
    v27.unused = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27.unused);
    v13 = (void *)CreateNotification(v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, &v27, v18, v22);
    v12 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        364,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v13,
        (unsigned int)v19,
        v23,
        v25);
LABEL_15:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27.unused);
      goto LABEL_16;
    }
    v14 = (void *)SuppressToastPopup(v19);
    v12 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1115,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v14,
        v20,
        v23,
        v25);
      wil::details::in1diag3::Return_Hr(
        366,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v12,
        v21,
        v24,
        v26);
      goto LABEL_15;
    }
    v28 = 0;
    v15 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    Windows::Internal::StringReference::_ConstructorHelper(&string, c_szSoftLandingAppIdentity);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *, HSTRING, int *))(*(_DWORD *)v15 + 28))(
                    *(_DWORD *)(*(_DWORD *)v15 + 28),
                    v15,
                    string,
                    &v28);
    if ( (int)v12 >= 0 )
    {
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v28 + 24))(
                      *(_DWORD *)(*(_DWORD *)v28 + 24),
                      v28,
                      v27.unused);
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
      v20,
      v23,
      v25);
LABEL_14:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    360,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v11,
    (unsigned int)v18,
    (const char *)v22,
    v25);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
  return v12;
}
