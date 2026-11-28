/*
 * XREFs of ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2
 * Callers:
 *     ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103673B0 (-GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIDataPackage@DataTransfer@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ?ScaleRelativePixels@@YGHIM@Z @ 0x102452F4 (-ScaleRelativePixels@@YGHIM@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QAE@XZ @ 0x10307FED (--1-$CMemString@UCMemString_PolicyLocalMem@@@@QAE@XZ.c)
 *     ??$ActivateInstance@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIDataPackage@DataTransfer@ApplicationModel@1@@Z @ 0x10367806 (--$ActivateInstance@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@Foundation@Windows@@YG.c)
 *     ?GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036ACEB (-GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@.c)
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QAE@AAY0DE@$$CBG@Z @ 0x1036AE70 (--$-0$0DE@@StringReference@Internal@Windows@@QAE@AAY0DE@$$CBG@Z.c)
 *     _ShellConstructMessageStringW @ 0x103CED4A (_ShellConstructMessageStringW.c)
 */

int __fastcall MakeTileShareDataPackage(_DWORD **a1, const unsigned __int16 *a2)
{
  HSTRING v2; // edi
  int ApplicationURL; // ebx
  HSTRING v4; // esi
  int v5; // esi
  int v6; // esi
  WCHAR *v7; // ebx
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  WCHAR *v11; // ebx
  int v12; // esi
  signed int v13; // eax
  bool v14; // sf
  const unsigned __int16 *v15; // ecx
  HSTRING v16; // esi
  int v17; // ebx
  HSTRING v18; // ebx
  int v19; // esi
  int v20; // ebx
  int v21; // eax
  signed int v22; // eax
  bool v23; // sf
  int v24; // ecx
  int ScaleFactorForPart; // eax
  unsigned int v26; // ecx
  const WCHAR *v27; // eax
  HSTRING v28; // ebx
  int v29; // ecx
  const unsigned __int16 *v30; // ecx
  HSTRING v31; // esi
  int v32; // ebx
  int v34[5]; // [esp+40h] [ebp-70h] BYREF
  int p_pv; // [esp+54h] [ebp-5Ch]
  const unsigned __int16 *v36; // [esp+58h] [ebp-58h]
  unsigned __int16 **v37; // [esp+5Ch] [ebp-54h]
  HSTRING string; // [esp+64h] [ebp-4Ch] BYREF
  int v39; // [esp+68h] [ebp-48h] BYREF
  int v40; // [esp+6Ch] [ebp-44h] BYREF
  int v41; // [esp+70h] [ebp-40h] BYREF
  HSTRING v42; // [esp+74h] [ebp-3Ch] BYREF
  HSTRING v43; // [esp+78h] [ebp-38h] BYREF
  _DWORD **v44; // [esp+7Ch] [ebp-34h] BYREF
  LPVOID pv; // [esp+80h] [ebp-30h] BYREF
  int v46; // [esp+84h] [ebp-2Ch] BYREF
  PCWSTR sourceString; // [esp+88h] [ebp-28h] BYREF
  int v48; // [esp+8Ch] [ebp-24h] BYREF
  unsigned __int16 *v49; // [esp+90h] [ebp-20h]
  HSTRING_HEADER v50; // [esp+94h] [ebp-1Ch] BYREF
  int v51; // [esp+A8h] [ebp-8h]

  p_pv = 1;
  v34[4] = (int)PKEY_AppUserModel_PackageFamilyName;
  v49 = (unsigned __int16 *)a2;
  v44 = a1;
  v34[3] = 1;
  v2 = 0;
  *(_DWORD *)a2 = 0;
  string = 0;
  v48 = 0;
  ApplicationURL = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v48, a1, v34[3], v34[4], p_pv);
  if ( ApplicationURL >= 0 )
  {
    CoTaskMemFree(0);
    qmemcpy(v34, PKEY_AppUserModel_PackageFamilyName, sizeof(v34));
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v48,
      v34[0],
      v34[1],
      v34[2],
      v34[3],
      v34[4],
      (unsigned __int16 **)&string);
    sourceString = 0;
    CoTaskMemFree(0);
    v2 = string;
    ApplicationURL = GetApplicationURL(string, &sourceString);
    if ( ApplicationURL >= 0 )
    {
      v40 = 0;
      v4 = *Windows::Internal::StringReference::StringReference(
              (HSTRING *)&v50,
              L"Windows.ApplicationModel.DataTransfer.DataPackage");
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
      ApplicationURL = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::DataTransfer::IDataPackage>(
                         &v40,
                         (int)v4,
                         ApplicationURL);
      if ( ApplicationURL >= 0 )
      {
        v5 = v40;
        v46 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
        ApplicationURL = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 28))(
                           *(_DWORD *)(*(_DWORD *)v5 + 28),
                           v5,
                           &v46);
        if ( ApplicationURL >= 0 )
        {
          pv = 0;
          CoTaskMemFree(0);
          p_pv = (int)&pv;
          v34[4] = 0;
          v34[3] = (int)v44;
          ApplicationURL = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, LPVOID *))(*v44)[5])((*v44)[5], v44, 0, &pv);
          if ( ApplicationURL >= 0 )
          {
            v6 = v46;
            Windows::Internal::StringReference::_ConstructorHelper((HSTRING *)&v50, (PCWSTR)pv);
            ApplicationURL = (*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v6 + 28))(
                               *(_DWORD *)(*(_DWORD *)v6 + 28),
                               v6,
                               v50.Reserved.Reserved1);
            if ( ApplicationURL >= 0 )
            {
              v7 = (WCHAR *)ShellConstructMessageStringW(&_ImageBase, 9587, (char)pv);
              LocalFree(0);
              string = (HSTRING)v7;
              if ( v7 )
              {
                v8 = v46;
                Windows::Internal::StringReference::_ConstructorHelper((HSTRING *)&v50, v7);
                ApplicationURL = (*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v8 + 36))(
                                   *(_DWORD *)(*(_DWORD *)v8 + 36),
                                   v8,
                                   v50.Reserved.Reserved1);
              }
              else
              {
                LastError = GetLastError();
                ApplicationURL = LastError;
                v10 = LastError < 0;
                if ( LastError > 0 )
                {
                  ApplicationURL = (unsigned __int16)LastError | 0x80070000;
                  v10 = 1;
                }
                if ( !v10 )
                  ApplicationURL = -2147467259;
              }
              CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&string);
              if ( ApplicationURL >= 0 )
              {
                v11 = (WCHAR *)ShellConstructMessageStringW(&_ImageBase, 9588, pv, sourceString);
                LocalFree(0);
                string = (HSTRING)v11;
                if ( v11 )
                {
                  v12 = v40;
                  Windows::Internal::StringReference::_ConstructorHelper((HSTRING *)&v50, v11);
                  ApplicationURL = (*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v12 + 64))(
                                     *(_DWORD *)(*(_DWORD *)v12 + 64),
                                     v12,
                                     v50.Reserved.Reserved1);
                }
                else
                {
                  v13 = GetLastError();
                  ApplicationURL = v13;
                  v14 = v13 < 0;
                  if ( v13 > 0 )
                  {
                    ApplicationURL = (unsigned __int16)v13 | 0x80070000;
                    v14 = 1;
                  }
                  if ( !v14 )
                    ApplicationURL = -2147467259;
                }
                CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&string);
                if ( ApplicationURL >= 0 )
                {
                  v39 = 0;
                  v16 = *Windows::Internal::StringReference::StringReference(
                           (HSTRING *)&v50,
                           (const unsigned __int16 (*)[23])v15);
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                  ApplicationURL = RoGetActivationFactory(v16, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v39);
                  if ( ApplicationURL >= 0 )
                  {
                    v17 = v39;
                    v41 = 0;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
                    Windows::Internal::StringReference::_ConstructorHelper((HSTRING *)&v50, sourceString);
                    ApplicationURL = (*(int (__thiscall **)(_DWORD, int, PVOID, int *))(*(_DWORD *)v17 + 24))(
                                       *(_DWORD *)(*(_DWORD *)v17 + 24),
                                       v17,
                                       v50.Reserved.Reserved1,
                                       &v41);
                    if ( ApplicationURL >= 0 )
                      ApplicationURL = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v40 + 68))(
                                         *(_DWORD *)(*(_DWORD *)v40 + 68),
                                         v40,
                                         v41);
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
                  }
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                  if ( ApplicationURL >= 0 )
                  {
                    v18 = (HSTRING)ShellConstructMessageStringW(&_ImageBase, 9589, sourceString, pv);
                    string = v18;
                    LocalFree(0);
                    v43 = v18;
                    if ( v18 && *(_WORD *)v18 )
                    {
                      v39 = 0;
                      v51 = 0;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &v50,
                        L"Windows.ApplicationModel.DataTransfer.HtmlFormatHelper",
                        0x37u,
                        0x36u);
                      v19 = v51;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                      ApplicationURL = RoGetActivationFactory(v19, &_GUID_e22e7749_dd70_446f_aefc_61cee59f655e, &v39);
                      if ( ApplicationURL >= 0 )
                      {
                        v20 = v39;
                        v42 = string;
                        WindowsDeleteString(0);
                        string = 0;
                        v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v50,
                                (PCWSTR *)&v42,
                                v49,
                                v36,
                                v37);
                        ApplicationURL = (*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v20 + 28))(
                                           *(_DWORD *)(*(_DWORD *)v20 + 28),
                                           v20,
                                           *(_DWORD *)(v21 + 20),
                                           &string);
                        if ( ApplicationURL >= 0 )
                          ApplicationURL = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v40 + 72))(
                                             *(_DWORD *)(*(_DWORD *)v40 + 72),
                                             v40,
                                             string);
                        WindowsDeleteString(string);
                      }
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                    }
                    else
                    {
                      v22 = GetLastError();
                      ApplicationURL = v22;
                      v23 = v22 < 0;
                      if ( v22 > 0 )
                      {
                        ApplicationURL = (unsigned __int16)v22 | 0x80070000;
                        v23 = 1;
                      }
                      if ( !v23 )
                        ApplicationURL = -2147467259;
                    }
                    CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>((HLOCAL *)&v43);
                    if ( ApplicationURL >= 0 )
                    {
                      string = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
                      p_pv = (int)&string;
                      v34[4] = (int)&_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc;
                      v34[3] = (int)v44;
                      ApplicationURL = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, HSTRING *))**v44)(
                                         **v44,
                                         v44,
                                         &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                                         &string);
                      if ( ApplicationURL >= 0 )
                      {
                        v44 = 0;
                        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v24);
                        v26 = 100;
                        if ( ScaleFactorForPart >= 100 )
                          v26 = ScaleFactorForPart;
                        v27 = (const WCHAR *)ScaleRelativePixels(v26, 30.0, *(float *)&v36);
                        v28 = string;
                        v42 = (HSTRING)v27;
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v44);
                        ApplicationURL = (*(int (__thiscall **)(_DWORD, HSTRING, HSTRING, HSTRING, int, _DWORD ***))(*(_DWORD *)v28 + 16))(
                                           *(_DWORD *)(*(_DWORD *)v28 + 16),
                                           v28,
                                           v42,
                                           v42,
                                           9,
                                           &v44);
                        if ( ApplicationURL >= 0 )
                        {
                          v42 = 0;
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v42);
                          ApplicationURL = GetStreamFromSharedBitmap(v44, &v43, v29, &v42);
                          if ( ApplicationURL >= 0 )
                          {
                            v43 = 0;
                            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
                            ApplicationURL = CreateRandomAccessStreamOverStream(
                                               v42,
                                               0,
                                               &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                               &v43);
                            if ( ApplicationURL >= 0 )
                            {
                              v41 = 0;
                              v31 = *Windows::Internal::StringReference::StringReference(
                                       (HSTRING *)&v50,
                                       (const unsigned __int16 (*)[52])v30);
                              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
                              ApplicationURL = RoGetActivationFactory(
                                                 v31,
                                                 &_GUID_857309dc_3fbf_4e7d_986f_ef3b1a07a964,
                                                 &v41);
                              if ( ApplicationURL >= 0 )
                              {
                                v32 = v41;
                                v39 = 0;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                                ApplicationURL = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v32 + 32))(
                                                   *(_DWORD *)(*(_DWORD *)v32 + 32),
                                                   v32,
                                                   v43,
                                                   &v39);
                                if ( ApplicationURL >= 0 )
                                  ApplicationURL = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v46 + 44))(
                                                     *(_DWORD *)(*(_DWORD *)v46 + 44),
                                                     v46,
                                                     v39);
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
                              }
                              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
                            }
                            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
                          }
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v42);
                        }
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v44);
                      }
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
                      if ( ApplicationURL >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v40);
                        *(_DWORD *)v49 = v40;
                        ApplicationURL = 0;
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
    }
    CoTaskMemFree((LPVOID)sourceString);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v48);
  CoTaskMemFree(v2);
  return ApplicationURL;
}
