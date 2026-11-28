/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B
 * Callers:
 *     wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::operator() @ 0x103A8B20 (wistd--__function--__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_--opera.c)
 *     ?WnfCallback@StoreFrontHelper@@AAEJXZ @ 0x103A9210 (-WnfCallback@StoreFrontHelper@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVStoreFrontNotificationHelper@@@Z @ 0x103A88C8 (--$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVStoreF.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AAEJPBG@Z @ 0x103A8CA2 (-ForceAppShutdown@StoreFrontHelper@@AAEJPBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AAEJPBG0@Z @ 0x103A9007 (-ResumeApp@StoreFrontHelper@@AAEJPBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A9375 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Mic.c)
 *     ?GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A953F (-GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z @ 0x103AA1E0 (-ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z @ 0x103AA48D (-ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z @ 0x103AA55C (-ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 */

void *__thiscall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        unsigned __int16 *a3,
        bool a4,
        unsigned int a5)
{
  void *FamilyNameFromPackageFullName; // eax
  void *v6; // esi
  void *AppDisplayNameFromPackageFamilyName; // eax
  StoreFrontHelper *v8; // ecx
  void *v9; // eax
  void *v10; // eax
  StoreFrontHelper *v11; // ecx
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  void *v15; // eax
  void *v17; // eax
  void *v18; // eax
  StoreFrontHelperUtils *v19; // [esp+0h] [ebp-20h]
  StoreFrontHelperUtils *v20; // [esp+0h] [ebp-20h]
  StorePopup *v21; // [esp+0h] [ebp-20h]
  unsigned int v22; // [esp+0h] [ebp-20h]
  unsigned int v23; // [esp+0h] [ebp-20h]
  unsigned int v24; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v26; // [esp+4h] [ebp-1Ch]
  const char *v27; // [esp+4h] [ebp-1Ch]
  const char *v28; // [esp+4h] [ebp-1Ch]
  const char *v29; // [esp+4h] [ebp-1Ch]
  const char *v30; // [esp+4h] [ebp-1Ch]
  struct Microsoft::WRL::Wrappers::HString *v31; // [esp+8h] [ebp-18h]
  struct Microsoft::WRL::Wrappers::HString *v32; // [esp+8h] [ebp-18h]
  unsigned __int16 *v33; // [esp+8h] [ebp-18h]
  int v34; // [esp+8h] [ebp-18h]
  int v35; // [esp+8h] [ebp-18h]
  char v36; // [esp+13h] [ebp-Dh]
  int v37; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  FamilyNameFromPackageFullName = (void *)StoreFrontHelperUtils::GetFamilyNameFromPackageFullName(v19, v25, v31);
  v6 = FamilyNameFromPackageFullName;
  if ( (int)FamilyNameFromPackageFullName >= 0 )
  {
    WindowsGetStringRawBuffer(0, 0);
    AppDisplayNameFromPackageFamilyName = (void *)StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                                    v20,
                                                    v26,
                                                    v32);
    v6 = AppDisplayNameFromPackageFamilyName;
    if ( (int)AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        80,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        AppDisplayNameFromPackageFamilyName,
        (unsigned int)v21,
        v27,
        (int)v33);
LABEL_29:
      WindowsDeleteString(0);
      goto LABEL_30;
    }
    v37 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper,>(&v37);
    switch ( a2 )
    {
      case -2143326196:
        v17 = (void *)StoreFrontHelper::ForceAppShutdown(v8, a3);
        v6 = v17;
        if ( (int)v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            98,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v17,
            (unsigned int)v21,
            v27,
            (int)v33);
          goto LABEL_28;
        }
        WindowsGetStringRawBuffer(0, 0);
        v18 = (void *)StorePopup::ShowOfflineWarningDialog(v21, (const unsigned __int16 *)v27);
        v6 = v18;
        if ( (int)v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            99,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v18,
            v24,
            v30,
            (int)v33);
          goto LABEL_28;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(0, 0, 0, 0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(1, 0, 0, a5);
        break;
      case -2143322105:
        v15 = (void *)StoreFrontHelper::ForceAppShutdown(v8, a3);
        v6 = v15;
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            102,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v15,
            (unsigned int)v21,
            v27,
            (int)v33);
          goto LABEL_28;
        }
        break;
      case -2143322103:
        v13 = (void *)StoreFrontHelper::ForceAppShutdown(v8, a3);
        v6 = v13;
        if ( (int)v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            88,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v13,
            (unsigned int)v21,
            v27,
            (int)v33);
          goto LABEL_28;
        }
        WindowsGetStringRawBuffer(0, 0);
        WindowsGetStringRawBuffer(0, 0);
        v14 = (void *)StorePopup::ShowTrialExpiredDialog(v21, (const unsigned __int16 *)v27, v33);
        v6 = v14;
        if ( (int)v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            89,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v14,
            v23,
            v29,
            v35);
          goto LABEL_28;
        }
        break;
      case -2143322008:
        v10 = (void *)StoreFrontHelper::ForceAppShutdown(v8, a3);
        v6 = v10;
        if ( (int)v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            107,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            v10,
            (unsigned int)v21,
            v27,
            (int)v33);
          goto LABEL_28;
        }
        WindowsGetStringRawBuffer(0, 0);
        if ( StorePopup::ShowConcurrencyLimitDialog(v21, (const unsigned __int16 *)v27, (bool *)v33) >= 0 )
        {
          if ( v36 )
          {
            WindowsGetStringRawBuffer(0, 0);
            v12 = (void *)StoreFrontHelper::ResumeApp(v11, a3, (const unsigned __int16 *)v11);
            v6 = v12;
            if ( (int)v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                111,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
                v12,
                v22,
                v28,
                v34);
              goto LABEL_28;
            }
          }
        }
        break;
      default:
        if ( a4 )
        {
          v9 = (void *)StoreFrontHelper::ForceAppShutdown(v8, a3);
          v6 = v9;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              118,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
              v9,
              (unsigned int)v21,
              v27,
              (int)v33);
LABEL_28:
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
            goto LABEL_29;
          }
        }
        break;
    }
    v6 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    77,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    FamilyNameFromPackageFullName,
    (unsigned int)v20,
    (const char *)v26,
    (int)v32);
LABEL_30:
  WindowsDeleteString(0);
  return v6;
}
