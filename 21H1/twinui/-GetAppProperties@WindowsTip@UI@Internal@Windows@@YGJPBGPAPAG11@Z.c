/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z @ 0x10397981
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x102A6BC0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAU.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YGJPAU?$IAsyncOperation@PAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103962ED (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVUnifiedTileManager@UnifiedTile@Shell@.c)
 *     ??0MRTHelperBase@ShellMRTHelper@@QAE@XZ @ 0x10396636 (--0MRTHelperBase@ShellMRTHelper@@QAE@XZ.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QAE@XZ @ 0x10396812 (--1MRTHelperBase@ShellMRTHelper@@QAE@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x1039A1BB (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z.c)
 *     ?SetPackageFullName@MRTHelperBase@ShellMRTHelper@@QAEJPBG@Z @ 0x1039B2EB (-SetPackageFullName@MRTHelperBase@ShellMRTHelper@@QAEJPBG@Z.c)
 */

int __userpurge Windows::Internal::UI::WindowsTip::GetAppProperties@<eax>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        void (__stdcall *a4)(LPVOID pv),
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  void *ActivationFactory; // eax
  signed int v10; // esi
  int v11; // edi
  int v12; // ecx
  int v13; // edx
  _DWORD **v14; // esi
  void *v15; // eax
  int v16; // esi
  int v17; // ecx
  int v18; // edx
  int v19; // esi
  int v20; // edx
  int v21; // edi
  int v22; // eax
  int v23; // edi
  int v24; // esi
  void *v25; // eax
  int v26; // esi
  void *v27; // eax
  unsigned __int16 *StringRawBuffer; // eax
  int v29; // edx
  void *v30; // eax
  int v31; // esi
  void *v32; // eax
  int v33; // esi
  void *v34; // eax
  int v35; // esi
  void *v36; // eax
  int v37; // esi
  void *v38; // eax
  const unsigned __int16 *v39; // eax
  void **v40; // esi
  const unsigned __int16 *v41; // eax
  void *v42; // eax
  const unsigned __int16 *v43; // eax
  void (__stdcall *v44)(LPVOID); // ecx
  unsigned __int16 *v45; // edx
  void *v46; // ecx
  const unsigned __int16 *v48; // [esp+0h] [ebp-F8h]
  char *v49; // [esp+4h] [ebp-F4h]
  int v50; // [esp+8h] [ebp-F0h]
  _BYTE v51[60]; // [esp+10h] [ebp-E8h] BYREF
  PCWSTR v52; // [esp+4Ch] [ebp-ACh] BYREF
  int v53; // [esp+50h] [ebp-A8h] BYREF
  int v54; // [esp+54h] [ebp-A4h]
  int v55; // [esp+58h] [ebp-A0h]
  int v56; // [esp+5Ch] [ebp-9Ch] BYREF
  int v57; // [esp+60h] [ebp-98h]
  int v58; // [esp+64h] [ebp-94h]
  void (__stdcall *v59)(LPVOID); // [esp+68h] [ebp-90h] BYREF
  _BYTE v60[4]; // [esp+6Ch] [ebp-8Ch] BYREF
  unsigned __int16 *v61; // [esp+70h] [ebp-88h] BYREF
  int v62; // [esp+74h] [ebp-84h] BYREF
  _DWORD **v63; // [esp+78h] [ebp-80h] BYREF
  int v64; // [esp+7Ch] [ebp-7Ch] BYREF
  int v65; // [esp+80h] [ebp-78h] BYREF
  HSTRING string; // [esp+84h] [ebp-74h] BYREF
  int v67; // [esp+88h] [ebp-70h] BYREF
  int v68; // [esp+8Ch] [ebp-6Ch] BYREF
  HSTRING v69; // [esp+90h] [ebp-68h] BYREF
  HSTRING v70; // [esp+94h] [ebp-64h] BYREF
  void *v71; // [esp+98h] [ebp-60h] BYREF
  _DWORD **v72; // [esp+9Ch] [ebp-5Ch] BYREF
  int v73; // [esp+A0h] [ebp-58h] BYREF
  int v74; // [esp+A4h] [ebp-54h] BYREF
  int v75; // [esp+A8h] [ebp-50h] BYREF
  HSTRING_HEADER v76; // [esp+ACh] [ebp-4Ch] BYREF
  HSTRING_HEADER v77; // [esp+C4h] [ebp-34h] BYREF
  int v78; // [esp+D8h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+DCh] [ebp-1Ch] BYREF
  int v80; // [esp+F0h] [ebp-8h]
  int retaddr; // [esp+FCh] [ebp+4h]

  v52 = a2;
  *a1 = 0;
  *(_DWORD *)this = 0;
  v59 = a4;
  *(_DWORD *)a4 = 0;
  v61 = (unsigned __int16 *)this;
  v62 = 0;
  v80 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v8 = v80;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
  ActivationFactory = (void *)RoGetActivationFactory(v8, &_GUID_3747c20e_e7a2_4eb1_afec_7d4383bb2cb2, &v62);
  v10 = (signed int)ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v72 = 0;
    v11 = v62;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v72);
    v10 = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD ***))(*(_DWORD *)v11 + 24))(
            *(_DWORD *)(*(_DWORD *)v11 + 24),
            v11,
            3,
            1,
            &v72);
    if ( v10 < 0 )
    {
      v13 = 507;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v13,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (void *)v10,
        (unsigned int)v48,
        v49,
        v50);
LABEL_60:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v72);
      goto LABEL_61;
    }
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            v72,
            v12);
    if ( v10 < 0 )
    {
      v13 = 508;
      goto LABEL_7;
    }
    v14 = v72;
    v73 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v73);
    v15 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v14)[8])((*v14)[8], v14, &v73);
    v10 = (signed int)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        511,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v15,
        (unsigned int)v48,
        v49,
        v50);
LABEL_59:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v73);
      goto LABEL_60;
    }
    v16 = v73;
    v63 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v63);
    v10 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v16 + 40))(
            *(_DWORD *)(*(_DWORD *)v16 + 40),
            v16,
            &v63);
    if ( v10 < 0 )
    {
      v18 = 514;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v18,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (void *)v10,
        (unsigned int)v48,
        v49,
        v50);
LABEL_58:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v63);
      goto LABEL_59;
    }
    v10 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v63,
            0xFFFFFFFF,
            v17);
    if ( v10 < 0 )
    {
      v18 = 515;
      goto LABEL_14;
    }
    v74 = 0;
    v64 = 0;
    v65 = 0;
    v78 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v77,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v19 = v78;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
    v10 = RoGetActivationFactory(v19, &_GUID_ec3e7864_aaab_4367_9c63_94d289545500, &v65);
    if ( v10 < 0 )
    {
      v20 = 521;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        v20,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (void *)v10,
        (unsigned int)v48,
        v49,
        v50);
LABEL_57:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v74);
      goto LABEL_58;
    }
    v21 = v65;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v76, &v52, v61, v48, (unsigned __int16 **)v49);
    v10 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v21 + 24))(
            *(_DWORD *)(*(_DWORD *)v21 + 24),
            v21,
            *(_DWORD *)(v22 + 20),
            &v64);
    if ( v10 < 0 )
    {
      v20 = 523;
      goto LABEL_23;
    }
    v23 = v73;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v74);
    v10 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v23 + 36))(
            *(_DWORD *)(*(_DWORD *)v23 + 36),
            v23,
            v64,
            &v74);
    if ( v10 < 0 )
    {
      v20 = 524;
      goto LABEL_23;
    }
    v24 = v74;
    if ( !v74 )
    {
      v10 = -2147023728;
      v20 = 525;
      goto LABEL_23;
    }
    v75 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v75);
    v25 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v24 + 28))(
                    *(_DWORD *)(*(_DWORD *)v24 + 28),
                    v24,
                    &v75);
    v10 = (signed int)v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        528,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v25,
        (unsigned int)v48,
        v49,
        v50);
LABEL_56:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v75);
      goto LABEL_57;
    }
    v26 = v75;
    WindowsDeleteString(0);
    string = 0;
    v27 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v26 + 24))(
                    *(_DWORD *)(*(_DWORD *)v26 + 24),
                    v26,
                    &string);
    v10 = (signed int)v27;
    if ( (int)v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        531,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v27,
        (unsigned int)v48,
        v49,
        v50);
LABEL_55:
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_56;
    }
    v53 = 0;
    v54 = 0;
    v55 = 0;
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v53,
            StringRawBuffer,
            0xFFFFFFFF);
    if ( v10 >= 0 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v75 + 36))(
              *(_DWORD *)(*(_DWORD *)v75 + 36),
              v75,
              v60);
      if ( v10 >= 0 )
      {
        v56 = 0;
        v57 = 0;
        v58 = 0;
        v30 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (int)&v56,
                        (int)L"#%02x%02x%02x%02x",
                        v60[0],
                        v60[1],
                        v60[2],
                        v60[3]);
        v10 = (signed int)v30;
        if ( (int)v30 >= 0 )
        {
          v31 = v74;
          v67 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v67);
          v32 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v31 + 52))(
                          *(_DWORD *)(*(_DWORD *)v31 + 52),
                          v31,
                          &v67);
          v10 = (signed int)v32;
          if ( (int)v32 >= 0 )
          {
            v33 = v75;
            v68 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v68);
            v34 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v33 + 32))(
                            *(_DWORD *)(*(_DWORD *)v33 + 32),
                            v33,
                            &v68);
            v10 = (signed int)v34;
            if ( (int)v34 >= 0 )
            {
              v35 = v68;
              WindowsDeleteString(0);
              v69 = 0;
              v36 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v35 + 32))(
                              *(_DWORD *)(*(_DWORD *)v35 + 32),
                              v35,
                              &v69);
              v10 = (signed int)v36;
              if ( (int)v36 >= 0 )
              {
                v37 = v67;
                WindowsDeleteString(0);
                v70 = 0;
                v38 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v37 + 28))(
                                *(_DWORD *)(*(_DWORD *)v37 + 28),
                                v37,
                                &v70);
                v10 = (signed int)v38;
                if ( (int)v38 >= 0 )
                {
                  ShellMRTHelper::MRTHelperBase::MRTHelperBase((ShellMRTHelper::MRTHelperBase *)v51);
                  v39 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v70, 0);
                  ShellMRTHelper::MRTHelperBase::SetPackageFullName((ShellMRTHelper::MRTHelperBase *)v51, v39);
                  v51[35] = 1;
                  v71 = 0;
                  v40 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v71);
                  v41 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v69, 0);
                  v42 = (void *)ShellMRTHelper::MRTHelperBase::ResolvePath(
                                  (ShellMRTHelper::MRTHelperBase *)v51,
                                  v41,
                                  (unsigned __int16 **)v40);
                  v10 = (signed int)v42;
                  if ( (int)v42 >= 0 )
                  {
                    v44 = v59;
                    v10 = 0;
                    v45 = v61;
                    *a1 = v53;
                    *(_DWORD *)v44 = v56;
                    v43 = 0;
                    v46 = v71;
                    v53 = 0;
                    v55 = 0;
                    v54 = 0;
                    v56 = 0;
                    v58 = 0;
                    v57 = 0;
                    v71 = 0;
                    *(_DWORD *)v45 = v46;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      560,
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                      v42,
                      (unsigned int)v48,
                      v49,
                      v50);
                    v43 = (const unsigned __int16 *)v71;
                  }
                  if ( v43 )
                  {
                    v61 = (unsigned __int16 *)v43;
                    v59 = CoTaskMemFree;
                    wistd::invoke<int (__stdcall *)(void *),void * &>(&v59, &v61);
                  }
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)v51);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    553,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    v38,
                    (unsigned int)v48,
                    v49,
                    v50);
                }
                WindowsDeleteString(v70);
                v70 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  550,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  v36,
                  (unsigned int)v48,
                  v49,
                  v50);
              }
              WindowsDeleteString(v69);
              v69 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                547,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                v34,
                (unsigned int)v48,
                v49,
                v50);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v68);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              543,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v32,
              (unsigned int)v48,
              v49,
              v50);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v67);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            540,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v30,
            (unsigned int)v48,
            v49,
            v50);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v56);
        goto LABEL_54;
      }
      v29 = 537;
    }
    else
    {
      v29 = 534;
    }
    wil::details::in1diag3::Return_Hr(
      v29,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (void *)v10,
      (unsigned int)v48,
      v49,
      v50);
LABEL_54:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v53);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    504,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    ActivationFactory,
    (unsigned int)v48,
    v49,
    v50);
LABEL_61:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
  return v10;
}
