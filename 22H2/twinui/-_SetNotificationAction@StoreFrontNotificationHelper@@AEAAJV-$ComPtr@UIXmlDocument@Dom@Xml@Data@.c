/*
 * XREFs of ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803CBA50
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803CB7C4 (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004108C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EB604 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A6460 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_SetNotificationAction(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-29h] BYREF
  __int64 v15; // [rsp+28h] [rbp-21h] BYREF
  __int64 v16; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+38h] [rbp-11h] BYREF
  __int64 v18; // [rsp+40h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+17h]
  HSTRING_HEADER v21; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+37h]

  if ( a3 )
  {
    v17 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
           a2,
           &v17);
    if ( v5 < 0 )
      goto LABEL_15;
    v6 = v17;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v20, &v16);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v16,
             &v15);
      if ( v5 >= 0 )
      {
        v7 = v15;
        v20 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v20, a3);
        if ( v5 >= 0 )
        {
          v8 = v15;
          v20 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
          v9 = v20;
          v22 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"activationType", 0xFu, 0xEu);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v22, v9);
          if ( v5 >= 0 )
          {
            v10 = v17;
            v14 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            v22 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"/toast/visual/binding", 0x16u, 0x15u);
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v22, &v14);
            if ( v5 >= 0 )
            {
              v18 = 0LL;
              v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                     &v14,
                     &v18);
              if ( v5 >= 0 )
              {
                v11 = v18;
                v22 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"ToastGeneric", 0xDu, 0xCu);
                v12 = v22;
                v20 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"template", 9u, 8u);
                v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, v20, v12);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v5 < 0 )
LABEL_15:
      StoreFrontHelperTelemetry::TraceLoggingInfo("_SetNotificationAction failed! with 0x%x", v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
    v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (unsigned int)v5;
}
