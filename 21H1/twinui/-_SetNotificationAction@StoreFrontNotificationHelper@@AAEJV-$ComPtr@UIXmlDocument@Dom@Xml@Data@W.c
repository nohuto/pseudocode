/*
 * XREFs of ?_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@@Z @ 0x103AAA13
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIToastNotificationManag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1038E2E4 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

int __stdcall StoreFrontNotificationHelper::_SetNotificationAction(int a1, int a2)
{
  int v2; // ebx
  int v3; // esi
  int v4; // edi
  int v5; // esi
  int v6; // edi
  int v7; // esi
  int v8; // edi
  int v9; // edi
  int v10; // esi
  int v12; // [esp+10h] [ebp-48h] BYREF
  int v13; // [esp+14h] [ebp-44h] BYREF
  int v14; // [esp+18h] [ebp-40h] BYREF
  int v15; // [esp+1Ch] [ebp-3Ch] BYREF
  int v16; // [esp+20h] [ebp-38h] BYREF
  HSTRING_HEADER v17; // [esp+24h] [ebp-34h] BYREF
  int v18; // [esp+38h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-1Ch] BYREF
  int v20; // [esp+50h] [ebp-8h]

  v2 = a2;
  if ( a2 )
  {
    v13 = 0;
    v3 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
           &a1,
           &v13);
    if ( v3 < 0 )
      goto LABEL_15;
    v14 = 0;
    v4 = v13;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v20 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 24))(
           *(_DWORD *)(*(_DWORD *)v4 + 24),
           v4,
           v20,
           &v14);
    if ( v3 >= 0 )
    {
      v15 = 0;
      v3 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v14,
             &v15);
      if ( v3 >= 0 )
      {
        v5 = v15;
        v20 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
        v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 32))(
               *(_DWORD *)(*(_DWORD *)v5 + 32),
               v5,
               v20,
               v2);
        if ( v3 >= 0 )
        {
          v6 = v15;
          v20 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
          v7 = v20;
          v18 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"activationType", 0xFu, 0xEu);
          v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6 + 32))(
                 *(_DWORD *)(*(_DWORD *)v6 + 32),
                 v6,
                 v18,
                 v7);
          if ( v3 >= 0 )
          {
            v8 = v13;
            v16 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            v18 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"/toast/visual/binding", 0x16u, 0x15u);
            v3 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   v18,
                   &v16);
            if ( v3 >= 0 )
            {
              v12 = 0;
              v3 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                     &v16,
                     &v12);
              if ( v3 >= 0 )
              {
                v9 = v12;
                v18 = 0;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"ToastGeneric", 0xDu, 0xCu);
                v10 = v18;
                v20 = 0;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"template", 9u, 8u);
                v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v9 + 32))(
                       *(_DWORD *)(*(_DWORD *)v9 + 32),
                       v9,
                       v20,
                       v10);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    if ( v3 < 0 )
LABEL_15:
      StoreFrontHelperTelemetry::TraceLoggingInfo("_SetNotificationAction failed! with 0x%x", v3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  else
  {
    v3 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  return v3;
}
