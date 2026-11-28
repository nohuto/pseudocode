/*
 * XREFs of ?SendSpotlightToast@@YAJPEAUHWND__@@H@Z @ 0x18014E02C
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180096080 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092FD0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$?0$0EAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EAA@G@Z @ 0x18014D390 (--$-0$0EAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0EAA@G@Z.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x18014D3FC (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@P.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_5502319b0b2caa34fbc6cb84f0f75506___ @ 0x18014D4B0 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--UI--Notifications--Toa.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_e0d730023d76afef4e559723838b95f1___ @ 0x18014D510 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--UI--Notif_ea_18014D510.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightTestability@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014DEA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightTestability@@@details@wil@@QEAAX.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightToastForOnByDefault@@W4VariantReportingKind@3@_N@Z @ 0x18014E748 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefa.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180254E80 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1802BCDA0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SendSpotlightToast(HWND a1)
{
  int v1; // esi
  int v2; // eax
  int LastError; // ebx
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  const char *v9; // r9
  __int64 v10; // rdx
  char Variant; // al
  const wchar_t *v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID); // rdi
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, PVOID, __int64 *); // rdi
  unsigned int v23; // r8d
  HSTRING_HEADER *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, _BYTE *); // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, _BYTE *); // rdi
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  wil *v36; // rcx
  _QWORD *v38; // [rsp+50h] [rbp-3878h] BYREF
  HSTRING_HEADER string; // [rsp+58h] [rbp-3870h] BYREF
  __int64 v40; // [rsp+70h] [rbp-3858h]
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-3850h] BYREF
  __int64 v42; // [rsp+80h] [rbp-3848h] BYREF
  __int64 v43; // [rsp+88h] [rbp-3840h] BYREF
  __int64 v44; // [rsp+90h] [rbp-3838h] BYREF
  __int64 v45; // [rsp+98h] [rbp-3830h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-3828h] BYREF
  _BYTE v47[8]; // [rsp+A8h] [rbp-3820h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+B0h] [rbp-3818h] BYREF
  WCHAR v49[1024]; // [rsp+8B0h] [rbp-3018h] BYREF
  WCHAR v50[1024]; // [rsp+10B0h] [rbp-2818h] BYREF
  WCHAR v51[1024]; // [rsp+18B0h] [rbp-2018h] BYREF
  WCHAR v52[1024]; // [rsp+20B0h] [rbp-1818h] BYREF
  WCHAR Buffer[1024]; // [rsp+28B0h] [rbp-1018h] BYREF
  WCHAR sourceString[1024]; // [rsp+30B0h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38C8h] [rbp+0h]

  KillTimer(a1, 4uLL);
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
    L"OnboardingComplete",
    1);
  v46 = 0LL;
  v40 = 0LL;
  v1 = 50;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &string,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v40,
         &v46);
  LastError = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_47;
  }
  v41 = 0LL;
  v42 = 0LL;
  v4 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
                    L"Windows.Data.Xml.Dom.XmlDocument");
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
  v5 = Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(v4, &v41);
  LastError = v5;
  if ( v5 < 0 )
  {
    v6 = 65LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v5);
LABEL_6:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
    goto LABEL_47;
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v41;
  v8 = **v41;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  v5 = v8(v7, &GUID_6cd0e74e_ee65_4489_9ebf_ca43e87ba637, &v42);
  LastError = v5;
  if ( v5 < 0 )
  {
    v6 = 66LL;
    goto LABEL_5;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA40u, Buffer, 1024) )
  {
    v10 = 69LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (unsigned int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
                  v9);
    goto LABEL_6;
  }
  memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
  v5 = SHLoadIndirectString(
         L"@{Windows?ms-resource://Windows.Systemtoast.DesktopSpotlight/Files/Images/DesktopSpotlightToastIcon.png}",
         pszOutBuf,
         0x400u,
         0LL);
  LastError = v5;
  if ( v5 < 0 )
  {
    v6 = 72LL;
    goto LABEL_5;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpotlightTestability>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SpotlightTestability>::GetImpl'::`2'::impl,
    0);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA41u, v52, 1024) )
  {
    v10 = 80LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA42u, v51, 1024) )
  {
    v10 = 83LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA43u, v50, 1024) )
  {
    v10 = 86LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA44u, v49, 1024) )
  {
    v10 = 89LL;
    goto LABEL_11;
  }
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetImpl'::`2'::impl);
  v12 = L"short";
  if ( Variant != 1 )
    v12 = L"long";
  v5 = StringCchPrintfW(
         sourceString,
         1024LL,
         L"<toast launch='learn-more' duration='%ws'><visual><binding template='ToastGeneric'><image placement='appLogoOve"
          "rride' src='file:///%ws' hint-crop='circle'/><text>%ws</text><text>%ws</text></binding></visual><actions><acti"
          "on content='%ws' activationType='background' arguments='revert'/><action content='%ws' arguments='dismiss' act"
          "ivationType='background'/><action content='%ws' arguments='learn-more' placement='contextMenu'/></actions></toast>",
         v12,
         pszOutBuf,
         Buffer,
         v52,
         v51,
         v50,
         v49);
  LastError = v5;
  if ( v5 < 0 )
  {
    v6 = 93LL;
    goto LABEL_5;
  }
  v14 = v42;
  v15 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v42 + 48LL);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, sourceString, v13);
  v5 = v15(v14, v16[1].Reserved.Reserved1);
  LastError = v5;
  if ( v5 < 0 )
  {
    v6 = 95LL;
    goto LABEL_5;
  }
  v44 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &string,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          v40,
          &v44);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v17);
LABEL_30:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
    goto LABEL_6;
  }
  v43 = 0LL;
  v18 = v44;
  v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v44 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  v20 = v19(v18, v41, &v43);
  LastError = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v20);
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
    goto LABEL_30;
  }
  v45 = 0LL;
  v21 = v46;
  v22 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v46 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, (const WCHAR **)off_1805D1D10, v23);
  v25 = v22(v21, v24[1].Reserved.Reserved1, &v45);
  LastError = v25;
  if ( v25 < 0 )
  {
    v26 = (unsigned int)v25;
    v27 = 101LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
    goto LABEL_33;
  }
  v28 = v43;
  v29 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v43 + 72LL);
  v30 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_5502319b0b2caa34fbc6cb84f0f75506___(&v38);
  LastError = v29(v28, *v30, v47);
  v31 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v31 + 16LL))(v31, *v31);
  }
  if ( LastError < 0 )
  {
    v26 = (unsigned int)LastError;
    v27 = 139LL;
    goto LABEL_36;
  }
  v32 = v43;
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v43 + 104LL);
  v34 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_e0d730023d76afef4e559723838b95f1___(&v38);
  LastError = v33(v32, *v34, v47);
  v35 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v35 + 16LL))(v35, *v35);
  }
  if ( LastError < 0 )
  {
    v26 = (unsigned int)LastError;
    v27 = 149LL;
    goto LABEL_36;
  }
  if ( IsDesktopSpotlightEnabled() )
  {
    try
    {
      v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v45 + 48LL))(v45, v43);
    }
    catch ( ... )
    {
      LODWORD(v38) = wil::ResultFromCaughtException(v36);
      v1 = (int)v38;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
  LastError = v1;
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  return (unsigned int)LastError;
}
