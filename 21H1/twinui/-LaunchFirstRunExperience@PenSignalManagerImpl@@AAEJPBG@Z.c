/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UAGJXZ @ 0x10149480 (-ReportPenDetached@PenSignalManagerImpl@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PAPAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D69BF (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAVAppInfo.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QAV10@0@Z @ 0x103535A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YG-AV-$basic_string@GU-$char_trai_ea_103535A0.c)
 *     ?CreateFirstLaunchRegkey@PenSignalManagerImpl@@AAEJXZ @ 0x1035375D (-CreateFirstLaunchRegkey@PenSignalManagerImpl@@AAEJXZ.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z @ 0x10353DE4 (-LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IPBGI@Z @ 0x10354ACC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IPBGI@Z.c)
 */

int __thiscall PenSignalManagerImpl::LaunchFirstRunExperience(PenSignalManagerImpl *this, const unsigned __int16 *a2)
{
  void *FirstLaunchRegkey; // eax
  int ActivationFactory; // esi
  int v4; // esi
  int v5; // edx
  int v6; // ebx
  int v7; // esi
  int v8; // ecx
  int v9; // ebx
  PenSignalManagerImpl *v10; // ecx
  int v11; // edx
  int v12; // edi
  int v13; // esi
  PCWSTR StringRawBuffer; // eax
  int v15; // edx
  _DWORD *v16; // ebx
  _DWORD *v17; // edi
  int v18; // eax
  void *v19; // eax
  _DWORD *v20; // eax
  const unsigned __int16 *v21; // eax
  unsigned __int16 **v22; // ecx
  void *v23; // eax
  int v25; // [esp-4h] [ebp-100h]
  const unsigned __int16 *v26; // [esp+0h] [ebp-FCh]
  char *v27; // [esp+4h] [ebp-F8h]
  int v28; // [esp+8h] [ebp-F4h]
  const unsigned __int16 *v29; // [esp+10h] [ebp-ECh] BYREF
  int v30; // [esp+14h] [ebp-E8h] BYREF
  int v31; // [esp+18h] [ebp-E4h] BYREF
  int v32; // [esp+1Ch] [ebp-E0h] BYREF
  int v33; // [esp+20h] [ebp-DCh] BYREF
  HSTRING string; // [esp+24h] [ebp-D8h] BYREF
  void *v35[6]; // [esp+28h] [ebp-D4h] BYREF
  void *v36[6]; // [esp+40h] [ebp-BCh] BYREF
  void *v37[6]; // [esp+58h] [ebp-A4h] BYREF
  void *v38[6]; // [esp+70h] [ebp-8Ch] BYREF
  HSTRING_HEADER v39; // [esp+88h] [ebp-74h] BYREF
  int v40; // [esp+9Ch] [ebp-60h]
  void *v41[6]; // [esp+A0h] [ebp-5Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+B8h] [ebp-44h] BYREF
  int v43; // [esp+CCh] [ebp-30h]
  unsigned __int16 *v44[10]; // [esp+D0h] [ebp-2Ch] BYREF
  int v45; // [esp+F8h] [ebp-4h]
  int retaddr; // [esp+100h] [ebp+4h]

  FirstLaunchRegkey = PenSignalManagerImpl::CreateFirstLaunchRegkey(this);
  ActivationFactory = (int)FirstLaunchRegkey;
  if ( (int)FirstLaunchRegkey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      168,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      FirstLaunchRegkey,
      (unsigned int)v26,
      v27,
      v28);
    return ActivationFactory;
  }
  v30 = 0;
  v45 = 2;
  v31 = 0;
  v32 = 0;
  v43 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  LOBYTE(v45) = 3;
  v4 = v43;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  ActivationFactory = RoGetActivationFactory(v4, &_GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v31);
  LOBYTE(v45) = 2;
  v43 = 0;
  if ( ActivationFactory < 0 )
  {
    v5 = 175;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (void *)ActivationFactory,
      (unsigned int)v26,
      v27,
      v28);
    goto LABEL_34;
  }
  v6 = v31;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v39,
         (PCWSTR *)off_10024F28,
         v29,
         v26,
         (unsigned __int16 **)v27);
  LOBYTE(v45) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 52))(
                        *(_DWORD *)(*(_DWORD *)v6 + 52),
                        v6,
                        *(_DWORD *)(v7 + 20),
                        &v32);
  LOBYTE(v45) = 2;
  v9 = 0;
  v40 = 0;
  if ( ActivationFactory < 0 )
  {
    v5 = 176;
    goto LABEL_9;
  }
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
                        v32,
                        (int)&v30,
                        v8,
                        v8);
  if ( ActivationFactory < 0 )
  {
    v5 = 177;
    goto LABEL_9;
  }
  string = 0;
  LOBYTE(v45) = 5;
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v30 + 28))(
                        *(_DWORD *)(*(_DWORD *)v30 + 28),
                        v30,
                        &v29);
  if ( ActivationFactory < 0 )
  {
    v11 = 183;
    goto LABEL_15;
  }
  if ( !v29 )
  {
    ActivationFactory = PenSignalManagerImpl::LaunchUri(
                          v10,
                          L"ms-get-started://collection/?id=windows-collection&tipsetid=use-your-pen",
                          0);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = 0;
      goto LABEL_33;
    }
    v11 = 187;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (void *)ActivationFactory,
      (unsigned int)v26,
      v27,
      v28);
    goto LABEL_33;
  }
  while ( 1 )
  {
    v33 = 0;
    LOBYTE(v45) = 6;
    v12 = v30;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v12 + 24))(
                          *(_DWORD *)(*(_DWORD *)v12 + 24),
                          v12,
                          v9,
                          &v33);
    if ( ActivationFactory < 0 )
    {
      v15 = 195;
      goto LABEL_26;
    }
    v13 = v33;
    WindowsDeleteString(string);
    string = 0;
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v13 + 36))(
                          *(_DWORD *)(*(_DWORD *)v13 + 36),
                          v13,
                          &string);
    if ( ActivationFactory < 0 )
    {
      v15 = 196;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        v15,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (void *)ActivationFactory,
        (unsigned int)v26,
        v27,
        v28);
      LOBYTE(v45) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      goto LABEL_33;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    LOBYTE(v45) = 5;
    if ( StringRawBuffer )
      break;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    if ( ++v9 >= (unsigned int)v29 )
      goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
LABEL_21:
  if ( WindowsGetStringRawBuffer(string, 0) )
  {
    v16 = std::wstring::wstring(v35, L"undocked");
    LOBYTE(v45) = 7;
    v17 = std::wstring::wstring(v36, L"source=");
    LOBYTE(v45) = 8;
    std::wstring::wstring(v37, L"://?");
    LOBYTE(v45) = 9;
    v18 = std::char_traits<unsigned short>::length(L"first-run-pen-experience");
    v19 = (void *)std::wstring::insert(v25, v25, v18);
    std::wstring::wstring(v41, v19);
    LOBYTE(v45) = 10;
    v20 = std::operator+<unsigned short>(v38, v41, v17);
    LOBYTE(v45) = 11;
    std::operator+<unsigned short>(v44, v20, v16);
    LOBYTE(v45) = 13;
    std::wstring::_Tidy(v38, 0, 1, 0);
    LOBYTE(v45) = 14;
    std::wstring::_Tidy(v41, 0, 1, 0);
    LOBYTE(v45) = 15;
    std::wstring::_Tidy(v37, 0, 1, 0);
    LOBYTE(v45) = 16;
    std::wstring::_Tidy(v36, 0, 1, 0);
    LOBYTE(v45) = 17;
    std::wstring::_Tidy(v35, 0, 1, 0);
    v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v22 = (unsigned __int16 **)v44[0];
    if ( v44[5] < (unsigned __int16 *)8 )
      v22 = v44;
    v23 = (void *)PenSignalManagerImpl::LaunchUri((PenSignalManagerImpl *)v22, (const unsigned __int16 *)v22, v21);
    ActivationFactory = (int)v23;
    if ( (int)v23 >= 0 )
      ActivationFactory = 0;
    else
      wil::details::in1diag3::Return_Hr(
        218,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v23,
        (unsigned int)v26,
        v27,
        v28);
    LOBYTE(v45) = 5;
    std::wstring::_Tidy((void **)v44, 0, 1, 0);
  }
  else
  {
    ActivationFactory = -2147418113;
  }
LABEL_33:
  LOBYTE(v45) = 2;
  WindowsDeleteString(string);
  string = 0;
LABEL_34:
  LOBYTE(v45) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  LOBYTE(v45) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  v45 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  return ActivationFactory;
}
