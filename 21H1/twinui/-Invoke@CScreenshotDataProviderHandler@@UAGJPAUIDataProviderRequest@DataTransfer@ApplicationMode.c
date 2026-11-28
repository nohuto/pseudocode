/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FAB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009FFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z @ 0x101BC24A (--$-0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_db8ae536de587e72b560bdd021f1c8c6_@@$0?0PAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PAVStorageFile@Storage@Windows@@PAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@AGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@V_lambda_db8ae536de587e72b560bdd021f1c8c6_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_db8ae536de587e72b560bdd021f1c8c6_@@$0?0PAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PAVStorageFile@Storage@Windows@@PAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@AGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_db8ae536de587e72b560bdd021f1c8c6_@@@Z @ 0x103F8869 (--$Make@U-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncO.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAPAUIStreamedFileDataRequestedHandler@Storage@Windows@@AAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@@12@@Z @ 0x103F8ADE (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9D18 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStrea.c)
 */

HRESULT __stdcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *a2)
{
  int v2; // eax
  HRESULT ActivationFactory; // ebx
  int v4; // esi
  int v5; // edi
  HSTRING v6; // esi
  _DWORD **v7; // ebx
  int v8; // edi
  int v9; // eax
  const unsigned __int16 *v10; // edi
  int *v11; // eax
  int v12; // esi
  const unsigned __int16 *v13; // eax
  size_t v15; // [esp+20h] [ebp-260h]
  Microsoft::WRL::Wrappers::Details *v16; // [esp+28h] [ebp-258h]
  const WCHAR *v17; // [esp+28h] [ebp-258h]
  const unsigned __int16 *v18; // [esp+28h] [ebp-258h]
  HSTRING v19; // [esp+2Ch] [ebp-254h]
  unsigned __int16 **v20; // [esp+2Ch] [ebp-254h]
  HSTRING v21; // [esp+30h] [ebp-250h]
  WCHAR *v22; // [esp+38h] [ebp-248h] BYREF
  _DWORD **v23; // [esp+3Ch] [ebp-244h] BYREF
  int v24; // [esp+40h] [ebp-240h] BYREF
  HBITMAP__ v25; // [esp+44h] [ebp-23Ch] BYREF
  const unsigned __int16 *v26; // [esp+48h] [ebp-238h] BYREF
  HSTRING string; // [esp+4Ch] [ebp-234h] BYREF
  const unsigned __int16 *v28; // [esp+50h] [ebp-230h] BYREF
  WCHAR *v29; // [esp+54h] [ebp-22Ch] BYREF
  HSTRING_HEADER v30; // [esp+58h] [ebp-228h] BYREF
  int v31; // [esp+6Ch] [ebp-214h]
  WCHAR Buffer[262]; // [esp+70h] [ebp-210h] BYREF

  v26 = (const unsigned __int16 *)a2;
  WindowsDeleteString(0);
  v2 = *(_DWORD *)a2;
  string = 0;
  ActivationFactory = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *))(v2 + 24))(
                        *(_DWORD *)(v2 + 24),
                        a2,
                        &string);
  if ( ActivationFactory < 0 )
    goto LABEL_33;
  v31 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v30, L"Bitmap", 7u, 6u);
  if ( Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v16, v19, v21) )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) > 0x103 )
    {
      ActivationFactory = -2147024774;
      goto LABEL_33;
    }
    HIDWORD(v15) = L".png";
    LODWORD(v15) = 260;
    ActivationFactory = PathCchAddExtension(Buffer, v15, v17);
    if ( ActivationFactory < 0 )
      goto LABEL_33;
    v23 = 0;
    v6 = *Windows::Internal::StringReference::StringReference((HSTRING *)&v30, L"Windows.Storage.StorageFile");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    ActivationFactory = RoGetActivationFactory(v6, &_GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v23);
    if ( ActivationFactory < 0 )
    {
LABEL_32:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
      goto LABEL_33;
    }
    v24 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                          &v24,
                          (int *)this + 7);
    if ( ActivationFactory < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      goto LABEL_32;
    }
    v25.unused = 0;
    v7 = v23;
    v22 = Buffer;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25.unused);
    v8 = v24;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (PCWSTR *)&v22, v26, v18, v20);
    ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, int, _DWORD, HBITMAP__ *))(*v7)[8])(
                          (*v7)[8],
                          v7,
                          *(_DWORD *)(v9 + 20),
                          v8,
                          0,
                          &v25);
    if ( ActivationFactory < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25.unused);
      goto LABEL_31;
    }
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    v10 = v26;
    ActivationFactory = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, WCHAR **))(*(_DWORD *)v26 + 32))(
                          *(_DWORD *)(*(_DWORD *)v26 + 32),
                          v26,
                          &v22);
    if ( ActivationFactory < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      goto LABEL_30;
    }
    v28 = v10;
    v29 = v22;
    if ( v22 )
      (*(void (__thiscall **)(_DWORD, WCHAR *))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
    v11 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_db8ae536de587e72b560bdd021f1c8c6_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>,_lambda_db8ae536de587e72b560bdd021f1c8c6_>(
            (int *)&v26,
            &v28);
    v12 = *v11;
    *v11 = 0;
    v13 = v26;
    if ( v26 )
    {
      v26 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release((int)v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
    if ( v12 )
    {
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v25.unused + 24))(
                            *(_DWORD *)(*(_DWORD *)v25.unused + 24),
                            v25.unused,
                            v12);
      if ( ActivationFactory >= 0 )
        goto LABEL_27;
    }
    else
    {
      ActivationFactory = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, WCHAR *))(*(_DWORD *)v22 + 24))(*(_DWORD *)(*(_DWORD *)v22 + 24), v22);
LABEL_27:
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    goto LABEL_29;
  }
  v25.unused = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25.unused);
  ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(
                        *(_DWORD *)(*((_DWORD *)this + 7) + 4),
                        &v25,
                        (const struct _GUID *)v17,
                        (struct Windows::Storage::Streams::IRandomAccessStream **)v20);
  if ( ActivationFactory >= 0 )
  {
    v24 = 0;
    v31 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v30,
      L"Windows.Storage.Streams.RandomAccessStreamReference",
      0x34u,
      0x33u);
    v4 = v31;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    ActivationFactory = RoGetActivationFactory(v4, &_GUID_857309dc_3fbf_4e7d_986f_ef3b1a07a964, &v24);
    if ( ActivationFactory >= 0 )
    {
      v23 = 0;
      v5 = v24;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v5 + 32))(
                            *(_DWORD *)(*(_DWORD *)v5 + 32),
                            v5,
                            v25.unused,
                            &v23);
      if ( ActivationFactory >= 0 )
      {
        v22 = 0;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v22);
        ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, WCHAR **))**v23)(
                              **v23,
                              v23,
                              &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              &v22);
        if ( ActivationFactory >= 0 )
          (*(void (__thiscall **)(_DWORD, const unsigned __int16 *, WCHAR *))(*(_DWORD *)v26 + 36))(
            *(_DWORD *)(*(_DWORD *)v26 + 36),
            v26,
            v22);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v22);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25.unused);
LABEL_33:
  WindowsDeleteString(string);
  return ActivationFactory;
}
