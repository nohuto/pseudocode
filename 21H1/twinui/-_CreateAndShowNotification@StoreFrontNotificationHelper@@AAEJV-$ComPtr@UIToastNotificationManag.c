/*
 * XREFs of ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE
 * Callers:
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AAEJPAUNotificationData@@@Z @ 0x103AADC6 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AAEJPAUNotificationData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@@Z @ 0x103AAA13 (-_SetNotificationAction@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@1@Z @ 0x103AAC20 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@Wi.c)
 */

int __stdcall StoreFrontNotificationHelper::_CreateAndShowNotification(int a1, _DWORD *a2)
{
  _DWORD *v2; // ebx
  int v3; // esi
  int ActivationFactory; // esi
  int v5; // edi
  PVOID Reserved1; // eax
  int v7; // edi
  int v8; // edi
  int v10; // [esp-Ch] [ebp-27Ch] BYREF
  int v11; // [esp-8h] [ebp-278h] BYREF
  PVOID v12; // [esp-4h] [ebp-274h]
  unsigned int v13; // [esp+0h] [ebp-270h]
  const char *v14; // [esp+4h] [ebp-26Ch]
  int v15; // [esp+8h] [ebp-268h]
  int v16; // [esp+10h] [ebp-260h] BYREF
  int v17; // [esp+14h] [ebp-25Ch] BYREF
  int v18; // [esp+18h] [ebp-258h] BYREF
  int v19; // [esp+1Ch] [ebp-254h] BYREF
  HSTRING_HEADER v20; // [esp+20h] [ebp-250h] BYREF
  int v21; // [esp+34h] [ebp-23Ch]
  HSTRING_HEADER v22; // [esp+38h] [ebp-238h] BYREF
  int v23; // [esp+4Ch] [ebp-224h]
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-220h] BYREF
  int v25; // [esp+64h] [ebp-20Ch]
  WCHAR Buffer[258]; // [esp+68h] [ebp-208h] BYREF
  int retaddr; // [esp+274h] [ebp+4h]

  v2 = a2;
  v16 = 0;
  v17 = 0;
  v25 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v3 = v25;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &v17);
  if ( ActivationFactory < 0 )
    goto LABEL_14;
  v19 = 0;
  v5 = a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 32))(
         *(_DWORD *)(*(_DWORD *)v5 + 32),
         v5,
         1,
         &v19) >= 0 )
  {
    if ( *v2 == 1 )
    {
      Reserved1 = (PVOID)v2[1];
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Bu, Buffer, 256) - 1) > 0xFF )
      {
        ActivationFactory = -2147024774;
        wil::details::in1diag3::Return_Hr(
          99,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (void *)0x8007007A,
          v13,
          v14,
          v15);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        goto LABEL_15;
      }
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const unsigned __int16 *)Buffer)[1].Reserved.Reserved1;
      v21 = 0;
    }
    v12 = Reserved1;
    v11 = v2[3];
    v10 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
    if ( (int)StoreFrontNotificationHelper::_SetNotificationTexts(v10, v11, v12) >= 0 )
    {
      v12 = (PVOID)v2[4];
      v11 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
      if ( (int)StoreFrontNotificationHelper::_SetNotificationAction(v11, v12) >= 0 )
      {
        v7 = v17;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
        (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v7 + 24))(
          *(_DWORD *)(*(_DWORD *)v7 + 24),
          v7,
          v19,
          &v16);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v18 = 0;
  v8 = a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe!App",
    0x29u,
    0x28u);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 28))(
                        *(_DWORD *)(*(_DWORD *)v8 + 28),
                        v8,
                        v23,
                        &v18);
  if ( ActivationFactory >= 0 )
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v18 + 24))(
                          *(_DWORD *)(*(_DWORD *)v18 + 24),
                          v18,
                          v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  if ( ActivationFactory < 0 )
LABEL_14:
    StoreFrontHelperTelemetry::TraceLoggingInfo("_CreateAndShowNotification failed! with 0x%x", ActivationFactory);
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  return ActivationFactory;
}
