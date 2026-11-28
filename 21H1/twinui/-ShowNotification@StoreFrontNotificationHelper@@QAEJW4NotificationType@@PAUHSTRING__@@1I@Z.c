/*
 * XREFs of ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A959A (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AAEJPAUNotificationData@@@Z @ 0x103AADC6 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AAEJPAUNotificationData@@@Z.c)
 */

int __stdcall StoreFrontNotificationHelper::ShowNotification(int a1, HSTRING a2, HSTRING a3, unsigned int a4)
{
  int v4; // esi
  HSTRING *v5; // edi
  void *TimeStringFromMinutes; // eax
  int v7; // esi
  void *ActivationFactory; // eax
  PCWSTR StringRawBuffer; // eax
  void *v10; // eax
  StoreFrontNotificationHelper *v12; // ecx
  unsigned int v13; // [esp+0h] [ebp-150h]
  unsigned int v14; // [esp+0h] [ebp-150h]
  void **v15; // [esp+4h] [ebp-14Ch]
  const char *v16; // [esp+4h] [ebp-14Ch]
  int v17; // [esp+8h] [ebp-148h]
  HSTRING Reserved1; // [esp+10h] [ebp-140h] BYREF
  HSTRING v19; // [esp+14h] [ebp-13Ch] BYREF
  HSTRING v20; // [esp+18h] [ebp-138h] BYREF
  HSTRING v21; // [esp+1Ch] [ebp-134h] BYREF
  HLOCAL hMem; // [esp+20h] [ebp-130h] BYREF
  int v23; // [esp+24h] [ebp-12Ch] BYREF
  HSTRING string; // [esp+28h] [ebp-128h] BYREF
  int v25; // [esp+2Ch] [ebp-124h] BYREF
  HSTRING_HEADER v26; // [esp+30h] [ebp-120h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-108h] BYREF
  int v28; // [esp+5Ch] [ebp-F4h]
  WCHAR sourceString[118]; // [esp+60h] [ebp-F0h] BYREF
  int retaddr; // [esp+154h] [ebp+4h]

  v21 = a2;
  v20 = a3;
  if ( a2 && a3 )
  {
    v4 = CTLocalAllocPolicy::Alloc(64, (void *)0x14, &hMem, v13, v15);
    if ( v4 >= 0 )
    {
      v5 = (HSTRING *)hMem;
      *(_DWORD *)hMem = a1;
      Microsoft::WRL::Wrappers::HString::Set(v5 + 2, &v21);
      Microsoft::WRL::Wrappers::HString::Set(v5 + 3, &v20);
      string = 0;
      TimeStringFromMinutes = (void *)StoreFrontHelperUtils::GetTimeStringFromMinutes(a4, &string);
      v4 = (int)TimeStringFromMinutes;
      if ( (int)TimeStringFromMinutes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          26,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          TimeStringFromMinutes,
          v14,
          v16,
          v17);
LABEL_11:
        WindowsDeleteString(string);
        return v4;
      }
      v19 = string;
      Microsoft::WRL::Wrappers::HString::Set(v5 + 1, &v19);
      v25 = 0;
      v23 = 0;
      v28 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      v7 = v28;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      ActivationFactory = (void *)RoGetActivationFactory(v7, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v25);
      v4 = (int)ActivationFactory;
      if ( (int)ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          34,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          ActivationFactory,
          v14,
          v16,
          v17);
LABEL_10:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
        goto LABEL_11;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v5[2], 0);
      v10 = (void *)StringCchPrintfW(
                      (unsigned __int16 *)sourceString,
                      0x72u,
                      L"ms-windows-store://pdp/?PFN=%s",
                      StringRawBuffer);
      v4 = (int)v10;
      if ( (int)v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          38,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          v10,
          v14,
          v16,
          v17);
        goto LABEL_10;
      }
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &v26,
                             (const unsigned __int16 *)sourceString)[1].Reserved.Reserved1;
      Microsoft::WRL::Wrappers::HString::Set(v5 + 4, &Reserved1);
      v4 = StoreFrontNotificationHelper::_ShowNotificationWorker(v12, (struct NotificationData *)v5);
      LocalFree(v5);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      WindowsDeleteString(string);
      if ( v4 >= 0 )
        return v4;
    }
    StoreFrontHelperTelemetry::TraceLoggingInfo("ShowNotification failed! with 0x%x", v4);
    return v4;
  }
  return -2147024809;
}
