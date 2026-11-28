/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180378100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001CA3C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18006D8F4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013EB58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180376A30 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18037A830 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  unsigned __int16 **v6; // r14
  int StringWithSourceTitle; // ebx
  unsigned __int16 *v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // r8
  unsigned int v12; // r8d
  __int64 v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // r8d
  int v18; // eax
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 v21; // rbx
  HSTRING_HEADER *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdi
  _QWORD *v26; // rbx
  _QWORD *v27; // rax
  struct Microsoft::WRL::Details::ModuleBase *v28; // rcx
  unsigned __int16 *v29; // rbx
  unsigned __int16 *v30; // rbx
  unsigned __int16 *v31; // rdi
  unsigned __int16 *v33; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v34; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v37; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v48; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v49[256]; // [rsp+F0h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (unsigned __int16 **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    goto LABEL_45;
  v37 = 0LL;
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v47,
                            (__int64 *)&v37);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_44;
  v8 = v37;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v36);
  if ( StringWithSourceTitle >= 0 )
  {
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    v9 = *(_QWORD *)a2;
    v10 = -1LL;
    v41 = -1LL;
    v42 = -1LL;
    StringWithSourceTitle = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, unsigned int *, __int64 *))(v9 + 24))(
                              a2,
                              &v39,
                              &v40);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      goto LABEL_43;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v11,
           (const unsigned __int16 **)&v35,
           &v34) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v35,
                                v34);
    }
    if ( StringWithSourceTitle < 0
      || (v13 = v36,
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, (const WCHAR **)&hstringHeader, v12),
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v13 + 56LL))(
                                    v13,
                                    v14[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_42;
    }
    memset(&v44, 0, sizeof(v44));
    if ( (v39 & 0xFFFFFFFD) != 0 )
    {
      switch ( v39 )
      {
        case 1u:
          v16 = 2783;
          break;
        case 3u:
          v16 = 2781;
          break;
        case 4u:
          v16 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v16,
              v15,
              (const unsigned __int16 **)&v35,
              &v34) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v21 = v36;
          v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)&v44, v17);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v21 + 72LL))(
                                    v21,
                                    v22[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v44,
              (__int64)v35,
              v34);
    }
    else
    {
      LODWORD(v33) = 2780;
      StringWithSourceTitle = GenerateStringWithSourceTitle(v39, v40, *((_QWORD *)this + 10), 0LL);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        if ( StringWithSourceTitle >= 0 )
        {
          v23 = v36;
          v38 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 96LL))(v23, &v38);
          if ( StringWithSourceTitle >= 0 )
          {
            v24 = v38;
            v45 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L".png", 5u, 4u);
            StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 104LL))(v24, v45);
            if ( StringWithSourceTitle >= 0 )
            {
              v25 = 0LL;
              v26 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              v27 = 0LL;
              if ( v26 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v26);
                v28 = Microsoft::WRL::Details::ModuleBase::module_;
                *v26 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler>::`vftable';
                if ( v28 )
                  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v28 + 8LL))(v28);
                v25 = (__int64)v26;
                *v26 = &off_180462C60;
                v27 = v26;
              }
              v43 = v25;
              if ( v27 )
              {
                v29 = v37;
                v45 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(*(_QWORD *)v29 + 120LL))(
                                          v29,
                                          v45,
                                          v25);
                if ( StringWithSourceTitle >= 0 )
                {
                  v30 = v37;
                  v45 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64))(*(_QWORD *)v30 + 120LL))(
                                            v30,
                                            v45,
                                            v25);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v31 = v37;
                    if ( *v6 != v37 )
                    {
                      v35 = v37;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
                      v35 = *v6;
                      *v6 = v31;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        }
        goto LABEL_41;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      *(_QWORD *)&v44.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v44.Reserved.Reserved2[16] = -1LL;
      do
        ++v10;
      while ( v49[v10] );
      v18 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, v49, v10, (__int64)v33, &v44.Reserved.Reserved1);
    }
    StringWithSourceTitle = v18;
    goto LABEL_24;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_45:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
    StringWithSourceTitle = 0;
    *a3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)StringWithSourceTitle;
}
