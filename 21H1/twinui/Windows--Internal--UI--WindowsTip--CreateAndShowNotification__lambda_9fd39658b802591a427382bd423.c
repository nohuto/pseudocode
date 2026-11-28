/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___ @ 0x1014B4CA
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102FC452 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x10399617 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastNotific.c)
 */

void *__stdcall Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___(
        Windows::Internal::UI::WindowsTip *a1,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        HSTRING a9,
        HSTRING a10,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        HSTRING a13,
        HSTRING a14,
        HSTRING a15,
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a16)
{
  void *v16; // eax
  void *v17; // esi
  void *v18; // eax
  void *v19; // eax
  HSTRING v20; // edi
  int v21; // edx
  unsigned int v23; // [esp+0h] [ebp-88h]
  unsigned int v24; // [esp+0h] [ebp-88h]
  unsigned int v25; // [esp+0h] [ebp-88h]
  const char *v26; // [esp+4h] [ebp-84h]
  const char *v27; // [esp+4h] [ebp-84h]
  const char *v28; // [esp+4h] [ebp-84h]
  struct Windows::UI::Notifications::IToastNotification **v29; // [esp+8h] [ebp-80h]
  int v30; // [esp+8h] [ebp-80h]
  int v31; // [esp+8h] [ebp-80h]
  HSTRING v32; // [esp+48h] [ebp-40h] BYREF
  int v33; // [esp+4Ch] [ebp-3Ch] BYREF
  HSTRING__ v34; // [esp+50h] [ebp-38h] BYREF
  HSTRING_HEADER v35; // [esp+54h] [ebp-34h] BYREF
  int v36; // [esp+68h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+6Ch] [ebp-1Ch] BYREF
  int v38; // [esp+80h] [ebp-8h]
  int retaddr; // [esp+8Ch] [ebp+4h]

  v32 = 0;
  v38 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v16 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(&v32);
  v17 = v16;
  if ( (int)v16 >= 0 )
  {
    v34.unused = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34.unused);
    v18 = (void *)Windows::Internal::UI::WindowsTip::CreateNotification(
                    a1,
                    a2,
                    v32,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8,
                    a9,
                    a10,
                    a11,
                    a12,
                    a13,
                    a14,
                    a15,
                    &v34,
                    v23,
                    (bool)v26,
                    v29);
    v17 = v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        316,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v18,
        v24,
        v27,
        v30);
LABEL_15:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34.unused);
      goto LABEL_16;
    }
    v19 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
                    *a16,
                    (struct Windows::UI::Notifications::IToastNotification *)v34.unused);
    v17 = v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1426,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v19,
        v24,
        v27,
        v30);
      wil::details::in1diag3::Return_Hr(
        318,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v17,
        v25,
        v28,
        v31);
      goto LABEL_15;
    }
    v33 = 0;
    v20 = v32;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    v36 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v35, L"Windows.SystemToast.WindowsTip", 0x1Fu, 0x1Eu);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, HSTRING, int, int *))(*(_DWORD *)v20 + 28))(
                    *(_DWORD *)(*(_DWORD *)v20 + 28),
                    v20,
                    v36,
                    &v33);
    if ( (int)v17 >= 0 )
    {
      v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v33 + 24))(
                      *(_DWORD *)(*(_DWORD *)v33 + 24),
                      v33,
                      v34.unused);
      if ( (int)v17 >= 0 )
      {
        v17 = 0;
        goto LABEL_14;
      }
      v21 = 323;
    }
    else
    {
      v21 = 321;
    }
    wil::details::in1diag3::Return_Hr(
      v21,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v17,
      v24,
      v27,
      v30);
LABEL_14:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    312,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v16,
    v23,
    v26,
    (int)v29);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  return v17;
}
