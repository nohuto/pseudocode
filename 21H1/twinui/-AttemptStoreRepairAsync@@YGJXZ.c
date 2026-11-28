/*
 * XREFs of ?AttemptStoreRepairAsync@@YGJXZ @ 0x101AF97D
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z @ 0x101AEC40 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@1@@Z @ 0x101AF8C9 (--$ActivateInstance@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@.c)
 */

void *__usercall AttemptStoreRepairAsync@<eax>(int a1@<ebx>)
{
  int v1; // esi
  void *v2; // eax
  void *v3; // esi
  int v4; // esi
  void *v5; // eax
  void *v6; // eax
  int v7; // ebx
  int v8; // edi
  void *v9; // eax
  int v10; // esi
  void *v11; // eax
  const WCHAR *StringRawBuffer; // eax
  int v13; // edi
  void *v14; // eax
  unsigned int v16; // [esp+30h] [ebp-58h]
  const char *v17; // [esp+34h] [ebp-54h]
  int v18; // [esp+38h] [ebp-50h]
  HSTRING string; // [esp+3Ch] [ebp-4Ch] BYREF
  int v20; // [esp+40h] [ebp-48h] BYREF
  int v21; // [esp+44h] [ebp-44h] BYREF
  int v22; // [esp+48h] [ebp-40h] BYREF
  int v23; // [esp+4Ch] [ebp-3Ch] BYREF
  unsigned int v24; // [esp+50h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+54h] [ebp-34h] BYREF
  int v26; // [esp+68h] [ebp-20h]
  HSTRING_HEADER v27; // [esp+6Ch] [ebp-1Ch] BYREF
  int v28; // [esp+80h] [ebp-8h]
  int retaddr; // [esp+8Ch] [ebp+4h]

  v21 = 0;
  v26 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v1 = v26;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v2 = (void *)Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>(
                 &v21,
                 v1,
                 a1);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = v21;
    v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(
                   *(_DWORD *)(*(_DWORD *)v4 + 24),
                   v4,
                   &v20);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v20 + 28))(
                     *(_DWORD *)(*(_DWORD *)v20 + 28),
                     v20,
                     &v24);
      v3 = v6;
      if ( (int)v6 >= 0 )
      {
        v7 = 0;
        v23 = 0;
        string = 0;
        if ( v24 )
        {
          while ( 1 )
          {
            v8 = v20;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 24))(
                           *(_DWORD *)(*(_DWORD *)v8 + 24),
                           v8,
                           v7,
                           &v23);
            v3 = v9;
            if ( (int)v9 < 0 )
              break;
            v10 = v23;
            WindowsDeleteString(string);
            string = 0;
            v11 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v10 + 24))(
                            *(_DWORD *)(*(_DWORD *)v10 + 24),
                            v10,
                            &string);
            v3 = v11;
            if ( (int)v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                50,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
                v11,
                v16,
                v17,
                v18);
              goto LABEL_20;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L"9WZDNCRFJBMP", -1, 1) == 2 )
              goto LABEL_19;
            if ( ++v7 >= v24 )
              goto LABEL_13;
          }
          wil::details::in1diag3::Return_Hr(
            49,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
            v9,
            v16,
            v17,
            v18);
        }
        else
        {
LABEL_13:
          v22 = 0;
          v13 = v21;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
          v28 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"9WZDNCRFJBMP", 0xDu, 0xCu);
          v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, int, int, int *))(*(_DWORD *)v13 + 76))(
                          *(_DWORD *)(*(_DWORD *)v13 + 76),
                          v13,
                          v28,
                          0,
                          1,
                          1,
                          &v22);
          v3 = v14;
          if ( (int)v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
LABEL_19:
            v3 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              68,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
              v14,
              v16,
              v17,
              v18);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
          }
        }
LABEL_20:
        WindowsDeleteString(string);
        string = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          41,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
          v6,
          v16,
          v17,
          v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        38,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        v5,
        v16,
        v17,
        v18);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      35,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v2,
      v16,
      v17,
      v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v3;
}
