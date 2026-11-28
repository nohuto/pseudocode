/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x10368AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$ActivateInstance@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIDataPackage@DataTransfer@ApplicationModel@1@@Z @ 0x10367806 (--$ActivateInstance@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@Foundation@Windows@@YG.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___ @ 0x10367995 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10367995.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 */

int __userpurge CDataTransferBrokerCallbacks::GetScreenshotDataPackage@<eax>(
        const unsigned __int16 **a1@<esi>,
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a3,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a4)
{
  int *v4; // ebx
  int v5; // esi
  int StringWithSourceTitle; // ebx
  int v7; // esi
  HINSTANCE v8; // ecx
  int v9; // esi
  HSTRING_HEADER *v10; // eax
  unsigned int v11; // edx
  signed int v12; // eax
  unsigned int v13; // kr00_4
  int v14; // esi
  HSTRING_HEADER *v15; // eax
  int v16; // esi
  int v17; // esi
  int *v18; // eax
  CDataTransferBrokerCallbacks *v19; // esi
  int v20; // ebx
  int v21; // ebx
  unsigned int v23; // [esp-8h] [ebp-288h]
  const unsigned __int16 **v25; // [esp-4h] [ebp-284h]
  unsigned __int16 *v26; // [esp+0h] [ebp-280h]
  unsigned __int16 *v27; // [esp+0h] [ebp-280h]
  int v28; // [esp+8h] [ebp-278h] BYREF
  int v29; // [esp+Ch] [ebp-274h] BYREF
  int v30; // [esp+10h] [ebp-270h]
  int v31; // [esp+14h] [ebp-26Ch]
  int *v32; // [esp+18h] [ebp-268h]
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v33; // [esp+1Ch] [ebp-264h]
  CDataTransferBrokerCallbacks *v34; // [esp+20h] [ebp-260h] BYREF
  int v35; // [esp+24h] [ebp-25Ch] BYREF
  int v36; // [esp+28h] [ebp-258h] BYREF
  unsigned int v37; // [esp+2Ch] [ebp-254h] BYREF
  unsigned __int16 v38[2]; // [esp+30h] [ebp-250h] BYREF
  HSTRING_HEADER v39; // [esp+34h] [ebp-24Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-234h] BYREF
  int v41; // [esp+60h] [ebp-220h]
  HSTRING_HEADER v42; // [esp+64h] [ebp-21Ch] BYREF
  int v43; // [esp+78h] [ebp-208h]
  unsigned __int16 v44[256]; // [esp+7Ch] [ebp-204h] BYREF

  v37 = (unsigned int)a3;
  v34 = this;
  v33 = a4;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = (int *)((char *)this + 12);
  v32 = (int *)((char *)this + 12);
  if ( *((_DWORD *)this + 3) )
    goto LABEL_42;
  v36 = 0;
  v41 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  v5 = v41;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::DataTransfer::IDataPackage>(
                            &v36,
                            v5,
                            (int)v4);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_40;
  v7 = v36;
  v35 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
  StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 28))(
                            *(_DWORD *)(*(_DWORD *)v7 + 28),
                            v7,
                            &v35);
  if ( StringWithSourceTitle >= 0 )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v30 = -1;
    v31 = -1;
    StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, unsigned int, int *, int *))(*(_DWORD *)v37 + 12))(
                              *(_DWORD *)(*(_DWORD *)v37 + 12),
                              v37,
                              &v28,
                              &v29);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      goto LABEL_39;
    }
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
    v41 = 0;
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           0xAB8u,
           (HMODULE)&_ImageBase,
           v8,
           (const WCHAR **)&v37,
           v38,
           a1,
           v26) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                &hstringHeader.Reserved.Reserved2[12],
                                (unsigned __int16 *)v37,
                                v38[0]);
    }
    if ( StringWithSourceTitle < 0
      || (v9 = v35,
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v42,
                  (const WCHAR **)&hstringHeader.Reserved.Reserved2[12],
                  (int)v33),
          StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v9 + 28))(
                                    *(_DWORD *)(*(_DWORD *)v9 + 28),
                                    v9,
                                    v10[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
      goto LABEL_38;
    }
    *(_QWORD *)&v42.Reserved.Reserved2[12] = 0LL;
    v43 = 0;
    if ( !v28 || v28 == 2 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v28, v29, *((_DWORD *)v34 + 11), 0, 2780, v44, v28);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42.Reserved.Reserved2[12]);
        if ( StringWithSourceTitle >= 0 )
        {
          *(_DWORD *)v38 = 0;
          v16 = v35;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v38);
          StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *))(*(_DWORD *)v16 + 48))(
                                    *(_DWORD *)(*(_DWORD *)v16 + 48),
                                    v16,
                                    v38);
          if ( StringWithSourceTitle >= 0 )
          {
            v17 = *(_DWORD *)v38;
            v43 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L".png", 5u, 4u);
            StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 52))(
                                      *(_DWORD *)(*(_DWORD *)v17 + 52),
                                      v17,
                                      v43);
            if ( StringWithSourceTitle >= 0 )
            {
              v18 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___((int *)&v37);
              v19 = (CDataTransferBrokerCallbacks *)*v18;
              *v18 = 0;
              v34 = v19;
              if ( v37 )
              {
                v23 = v37;
                v37 = 0;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v23);
              }
              if ( v19 )
              {
                v20 = v36;
                v43 = 0;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, int, CDataTransferBrokerCallbacks *))(*(_DWORD *)v20 + 60))(
                                          *(_DWORD *)(*(_DWORD *)v20 + 60),
                                          v20,
                                          v43,
                                          v19);
                if ( StringWithSourceTitle >= 0 )
                {
                  v21 = v36;
                  v43 = 0;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, int, CDataTransferBrokerCallbacks *))(*(_DWORD *)v21 + 60))(
                                            *(_DWORD *)(*(_DWORD *)v21 + 60),
                                            v21,
                                            v43,
                                            v19);
                  if ( StringWithSourceTitle >= 0 )
                    Microsoft::WRL::ComPtr<IApplicationView>::operator=(v32, &v36);
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v38);
        }
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42.Reserved.Reserved2[12]);
      *(_DWORD *)&v42.Reserved.Reserved2[16] = -1;
      v43 = -1;
      v13 = wcslen(v44);
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v44, v13, v13, (unsigned __int16 **)&v42.Reserved.Reserved2[12]);
    }
    else
    {
      switch ( v28 )
      {
        case 1:
          v11 = 2783;
          break;
        case 3:
          v11 = 2781;
          break;
        case 4:
          v11 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_25;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              v11,
              (HMODULE)&_ImageBase,
              0,
              (const WCHAR **)&v37,
              v38,
              v25,
              v27) )
      {
LABEL_23:
        if ( StringWithSourceTitle >= 0 )
        {
          v14 = v35;
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v39,
                  (const WCHAR **)&v42.Reserved.Reserved2[12],
                  (int)v33);
          StringWithSourceTitle = (*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v14 + 36))(
                                    *(_DWORD *)(*(_DWORD *)v14 + 36),
                                    v14,
                                    v15[1].Reserved.Reserved1);
        }
        goto LABEL_25;
      }
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v42.Reserved.Reserved2[12],
              (unsigned __int16 *)v37,
              v38[0]);
    }
    StringWithSourceTitle = v12;
    goto LABEL_23;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
LABEL_40:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
  if ( StringWithSourceTitle >= 0 )
  {
    v4 = v32;
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v4);
    *v33 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v4;
    StringWithSourceTitle = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return StringWithSourceTitle;
}
