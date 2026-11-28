/*
 * XREFs of ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803CB7C4
 * Callers:
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x1803CBEE8 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004108C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801C8FC4 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802EB648 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803CBA50 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x1803CBCF4 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_CreateAndShowNotification(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // r8d
  PVOID Reserved1; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
         v21,
         &v19);
  if ( v5 < 0 )
    goto LABEL_14;
  v17 = 0LL;
  v6 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, 1LL, &v17) >= 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      Reserved1 = *(PVOID *)(a3 + 8);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Bu, Buffer, 256) - 1) > 0xFF )
      {
        v5 = -2147024774;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)0x8007007ALL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_15;
      }
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer, v7)[1].Reserved.Reserved1;
      v21 = 0LL;
    }
    v9 = *(_QWORD *)(a3 + 24);
    v16 = v17;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    if ( (int)StoreFrontNotificationHelper::_SetNotificationTexts(v10, &v16, v9, Reserved1) >= 0 )
    {
      v11 = *(_QWORD *)(a3 + 32);
      v16 = v17;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      if ( (int)StoreFrontNotificationHelper::_SetNotificationAction(v12, &v16, v11) >= 0 )
      {
        v13 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v17, &v18);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v16 = 0LL;
  v14 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe!App",
    0x29u,
    0x28u);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, v21, &v16);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( v5 < 0 )
LABEL_14:
    StoreFrontHelperTelemetry::TraceLoggingInfo("_CreateAndShowNotification failed! with 0x%x", v5);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (unsigned int)v5;
}
