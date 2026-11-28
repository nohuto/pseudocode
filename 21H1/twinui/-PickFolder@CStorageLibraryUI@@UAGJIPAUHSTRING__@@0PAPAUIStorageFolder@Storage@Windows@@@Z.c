/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014F16C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x102CB341 (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1032935D (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QAE@XZ @ 0x1032A027 (--0CPickerParameters@@QAE@XZ.c)
 *     ??1CPickerParameters@@QAE@XZ @ 0x1032A550 (--1CPickerParameters@@QAE@XZ.c)
 *     ?CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z @ 0x1032B56C (-CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CD08 (-ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStream.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___ @ 0x103AEDA6 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x103AEE9D (--$CreateRefCountedObj@VCCallerInformation@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@VCCallerInfo.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3 (-s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z.c)
 */

int __thiscall CStorageLibraryUI::PickFolder(
        void *ecx0,
        CStorageLibraryUI *this,
        HWND a3,
        uintptr_t StackCookie,
        struct Windows::Storage::IStorageFolder **a5)
{
  CStorageLibraryUI *v5; // esi
  int *v6; // eax
  int v7; // ebx
  int v8; // edi
  unsigned __int16 *v9; // eax
  int v10; // esi
  int v11; // ecx
  HANDLE CurrentProcess; // eax
  unsigned __int16 *StringRawBuffer; // [esp+4h] [ebp-BCh]
  struct IShellItem *v15; // [esp+8h] [ebp-B8h]
  struct CPickerParameters *v16; // [esp+Ch] [ebp-B4h]
  HSTRING v17; // [esp+14h] [ebp-ACh] BYREF
  _BYTE *v18; // [esp+18h] [ebp-A8h] BYREF
  int v19; // [esp+1Ch] [ebp-A4h] BYREF
  HSTRING string; // [esp+20h] [ebp-A0h] BYREF
  CStorageLibraryUI *v21; // [esp+24h] [ebp-9Ch]
  HWND v22; // [esp+28h] [ebp-98h]
  void **v23; // [esp+2Ch] [ebp-94h]
  _DWORD v24[4]; // [esp+30h] [ebp-90h] BYREF
  _BYTE v25[124]; // [esp+40h] [ebp-80h] BYREF

  v5 = this;
  v22 = a3;
  string = (HSTRING)HIDWORD(StackCookie);
  v17 = (HSTRING)StackCookie;
  v21 = this;
  *a5 = 0;
  v23 = (void **)a5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  v6 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v18);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((int *)this + 13, v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  if ( *((_DWORD *)this + 13) && (CreateRefCountedObj<CCallerInformation,>((int *)&v18), (v8 = (int)v18) != 0) )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(v17, 0);
    v7 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v8 + 8), v9, StringRawBuffer);
    if ( v7 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v25);
      v7 = CStorageLibraryUI::s_InitializePickerParams(v15, v16);
      if ( v7 >= 0 )
      {
        CreateRefCountedObj<CCallerInformation,>((int *)&v18);
        v10 = (int)v18;
        if ( v18 )
        {
          CCallerInformation::CopyTo(v8 + 8, (int)(v18 + 8));
          string = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
          v19 = v10;
          v18 = v25;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
          v18 = (_BYTE *)CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___(
                           *((_DWORD *)v21 + 13),
                           (int)&v18,
                           (int *)&string);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          v7 = (int)v18;
          if ( (int)v18 >= 0 )
          {
            v17 = 0;
            v18 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
            v7 = CFilePickerInvoker::ShowAndPickSingle((CPickerInvoker *)string, v22, v11, &v17, (int *)&v18);
            if ( v7 >= 0 && v17 )
            {
              v24[0] = 0;
              v24[1] = 0;
              CurrentProcess = GetCurrentProcess();
              v24[3] = 0;
              v24[2] = CurrentProcess;
              CreateStorageItemFromShellItem(
                (struct IShellItem *)v17,
                (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)v24,
                &_GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                v23);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(*((_DWORD *)v21 + 13) + 20));
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        else
        {
          v7 = -2147024882;
        }
      }
      CPickerParameters::~CPickerParameters((CPickerParameters *)v25);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    v5 = v21;
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5 + 13);
  return v7;
}
