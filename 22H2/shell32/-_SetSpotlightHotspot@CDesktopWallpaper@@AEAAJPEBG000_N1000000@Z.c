/*
 * XREFs of ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x180142CB4
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180142750 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FFC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D65F4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801301C0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??$SpotlightCtaUrlContainsEdgeProtocol@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x18013A3FC (--$SpotlightCtaUrlContainsEdgeProtocol@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$SpotlightCtaUrlEmpty@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x18013A46C (--$SpotlightCtaUrlEmpty@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$call@AEAV_lambda_809d23d5339c6d099369bd39e6bd0e4f_@@@?$factory_cache_entry@UIntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@UIIntegratedServicesGeographicRegionPoliciesStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_809d23d5339c6d099369bd39e6bd0e4f_@@@Z @ 0x18013AEC4 (--$call@AEAV_lambda_809d23d5339c6d099369bd39e6bd0e4f_@@@-$factory_cache_entry@UIntegratedService.c)
 *     ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CC5C (--1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18013F8E4 (-StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801FE0A0 (--1-$out_param_t@V-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=162
__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        PCWSTR pszFirst,
        bool a6,
        bool a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        char *a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        unsigned __int16 *a13)
{
  unsigned __int16 *v16; // rdi
  int v17; // ebx
  unsigned __int16 v18; // r8
  const unsigned __int16 *v19; // r9
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int v23; // eax
  signed int v24; // eax
  __int64 v25; // rdx
  const WCHAR *v26; // r14
  unsigned __int16 v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  unsigned __int64 v30; // r9
  int v31; // eax
  int v32; // eax
  unsigned __int16 v33; // r8
  int v34; // eax
  int v35; // eax
  unsigned __int16 v36; // r8
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  int v40; // eax
  int v41; // eax
  int v42; // eax
  char v43; // di
  signed int v44; // eax
  int v45; // eax
  signed int v46; // eax
  int v47; // eax
  int v48; // eax
  unsigned __int16 v49; // r8
  int v50; // eax
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  int v54; // eax
  int v55; // eax
  signed int v56; // eax
  int v57; // eax
  signed int v58; // eax
  signed int v59; // eax
  int v60; // eax
  int v61; // eax
  unsigned __int16 v62; // r8
  int v63; // eax
  unsigned __int64 v64; // r9
  __int64 v65; // rdx
  int v66; // eax
  int v67; // eax
  int v68; // eax
  signed int v69; // eax
  int v70; // eax
  signed int v71; // eax
  int v72; // eax
  int v73; // eax
  HRESULT v74; // eax
  unsigned int dwOptions; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v77; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpString1; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v79; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v80; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v81; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v82; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v83[3]; // [rsp+80h] [rbp-80h] BYREF
  LPCVOID *p_dwItem1; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  char v86; // [rsp+A8h] [rbp-58h]
  PCWSTR v87; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v88; // [rsp+B8h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v90; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-30h]
  __int64 v92; // [rsp+D8h] [rbp-28h]
  LPCVOID dwItem1; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v94[3]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v95[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v96[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v97[40]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v16 = (unsigned __int16 *)pszFirst;
  v87 = pszFirst;
  lpString1 = a8;
  v88 = a8;
  v79 = a11;
  v80 = a12;
  v81 = a13;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v97,
    (__int64)"SettingSpotlightHotspotActivity");
  v97[0] = (__int64)&DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)v97,
    a8);
  memset(v83, 0, sizeof(v83));
  v17 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA30u, v18, (const unsigned __int16 **)&v82, &v77)
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v83,
                (char *)v82,
                v77),
        v17 < 0) )
  {
    v21 = (unsigned int)v17;
    v22 = 2544LL;
    goto LABEL_144;
  }
  v19 = &pszStart;
  if ( v83[0] )
    v19 = v83[0];
  v20 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          v19);
  v17 = v20;
  if ( v20 < 0 )
  {
    v21 = (unsigned int)v20;
    v22 = 2545LL;
LABEL_144:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v21);
    goto LABEL_145;
  }
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v23 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          &phkResult,
          0LL);
  if ( !v23 )
  {
    v24 = SHRegSetString(phkResult, 0LL, 0LL, a2);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2552LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_142;
    }
    v24 = SHRegSetString(phkResult, 0LL, L"InfoTip", a3);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2553LL;
      goto LABEL_26;
    }
    v24 = SHRegSetString(phkResult, L"DefaultIcon", 0LL, a4);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2554LL;
      goto LABEL_26;
    }
    v24 = SHRegSetDWORD(phkResult, L"ShellFolder", L"Attributes", 0);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2558LL;
      goto LABEL_26;
    }
    v24 = SHRegSetDWORD(phkResult, L"ShellFolder", L"RestrictedAttributes", 4);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2560LL;
      goto LABEL_26;
    }
    v24 = SHRegSetString(phkResult, L"shell", 0LL, L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2562LL;
      goto LABEL_26;
    }
    v26 = lpString1;
    v24 = SHRegSetString(phkResult, L"shell\\SpotlightClick", L"contentId", lpString1);
    v17 = v24;
    if ( v24 < 0 )
    {
      v25 = 2564LL;
      goto LABEL_26;
    }
    if ( a9 )
    {
      v24 = SHRegSetString(phkResult, L"shell\\SpotlightClick", L"itemPath", a9);
      v17 = v24;
      if ( v24 < 0 )
      {
        v25 = 2567LL;
        goto LABEL_26;
      }
    }
    memset(v94, 0, sizeof(v94));
    if ( lstrcmpW(v26, L"1") )
    {
      if ( a10 && *(_WORD *)a10 )
      {
        v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v94,
                a10,
                0xFFFFFFFFFFFFFFFFuLL);
        v17 = v29;
        if ( v29 < 0 )
        {
          v30 = (unsigned int)v29;
          v28 = 2581LL;
LABEL_140:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)v30);
          goto LABEL_141;
        }
      }
      else
      {
        v17 = -2147467259;
        if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA3Au, v27, &lpString1, &v77)
          || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v94,
                      (char *)lpString1,
                      v77),
              v17 < 0) )
        {
          v28 = 2577LL;
          goto LABEL_139;
        }
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA3Eu, v27, &lpString1, &v77)
        || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v94,
                    (char *)lpString1,
                    v77),
            v17 < 0) )
      {
        v28 = 2573LL;
LABEL_139:
        v30 = (unsigned int)v17;
        goto LABEL_140;
      }
    }
    v31 = SHRegSetString(phkResult, L"shell\\SpotlightClick", 0LL, v94[0]);
    v17 = v31;
    if ( v31 < 0 )
    {
      v30 = (unsigned int)v31;
      v28 = 2584LL;
      goto LABEL_140;
    }
    v32 = SHRegSetString(phkResult, L"shell\\SpotlightClick", L"Action", L"onClick");
    v17 = v32;
    if ( v32 < 0 )
    {
      v30 = (unsigned int)v32;
      v28 = 2585LL;
      goto LABEL_140;
    }
    if ( !pszFirst || !*pszFirst )
    {
      v16 = 0LL;
      v90 = 0LL;
      v91 = 0LL;
      v92 = 0LL;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA36u, v33, &lpString1, &v77) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v90,
          (char *)lpString1,
          v77);
        v16 = v90;
      }
      v87 = v16;
      DesktopWallpaperTelemetry::SpotlightCtaUrlEmpty<unsigned short const * &>((__int64 *)&v88);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
    }
    v34 = SHRegSetString(phkResult, L"shell\\SpotlightClick", L"EdgeUri", v16);
    v17 = v34;
    if ( v34 < 0 )
    {
      v30 = (unsigned int)v34;
      v28 = 2594LL;
      goto LABEL_140;
    }
    if ( StrStrW(v16, L"microsoft-edge:") == v16
      && winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics>::call<_lambda_809d23d5339c6d099369bd39e6bd0e4f_ &>() )
    {
      DesktopWallpaperTelemetry::SpotlightCtaUrlContainsEdgeProtocol<unsigned short const * &>((__int64 *)&v87);
    }
    v35 = SHRegSetString(
            phkResult,
            L"shell\\SpotlightClick\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v35;
    if ( v35 < 0 )
    {
      v30 = (unsigned int)v35;
      v28 = 2600LL;
      goto LABEL_140;
    }
    v90 = 0LL;
    v91 = 0LL;
    v92 = 0LL;
    if ( v79 && *v79 )
    {
      v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v90,
              (char *)v79,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v37;
      if ( v37 < 0 )
      {
        v38 = (unsigned int)v37;
        v39 = 2610LL;
LABEL_136:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v38);
        goto LABEL_137;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA3Du, v36, (const unsigned __int16 **)&v79, &v77)
        || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v90,
                    (char *)v79,
                    v77),
            v17 < 0) )
      {
        v38 = (unsigned int)v17;
        v39 = 2606LL;
        goto LABEL_136;
      }
    }
    v40 = SHRegSetString(phkResult, L"shell\\SpotlightNext", 0LL, v90);
    v17 = v40;
    if ( v40 < 0 )
    {
      v38 = (unsigned int)v40;
      v39 = 2612LL;
      goto LABEL_136;
    }
    v41 = SHRegSetString(phkResult, L"shell\\SpotlightNext", L"contentId", v26);
    v17 = v41;
    if ( v41 < 0 )
    {
      v38 = (unsigned int)v41;
      v39 = 2613LL;
      goto LABEL_136;
    }
    if ( a9 )
    {
      v42 = SHRegSetString(phkResult, L"shell\\SpotlightNext", L"itemPath", a9);
      v17 = v42;
      if ( v42 < 0 )
      {
        v38 = (unsigned int)v42;
        v39 = 2616LL;
        goto LABEL_136;
      }
    }
    v43 = 1;
    v44 = SHRegSetDWORD(phkResult, L"shell\\SpotlightNext", L"Next", 1);
    v17 = v44;
    if ( v44 < 0 )
    {
      v38 = (unsigned int)v44;
      v39 = 2618LL;
      goto LABEL_136;
    }
    v45 = SHRegSetString(
            phkResult,
            L"shell\\SpotlightNext\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v45;
    if ( v45 < 0 )
    {
      v38 = (unsigned int)v45;
      v39 = 2619LL;
      goto LABEL_136;
    }
    v46 = SHRegSetDWORD(phkResult, L"shell\\SpotlightNext", L"InteractionDisabled", !a7);
    v17 = v46;
    if ( v46 < 0 )
    {
      v38 = (unsigned int)v46;
      v39 = 2620LL;
      goto LABEL_136;
    }
    v47 = SHRegSetString(phkResult, L"shell\\SpotlightNext", L"CommandStateSync", &pszStart);
    v17 = v47;
    if ( v47 < 0 )
    {
      v38 = (unsigned int)v47;
      v39 = 2621LL;
      goto LABEL_136;
    }
    v48 = SHRegSetString(
            phkResult,
            L"shell\\SpotlightNext",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v48;
    if ( v48 < 0 )
    {
      v38 = (unsigned int)v48;
      v39 = 2622LL;
      goto LABEL_136;
    }
    memset(v96, 0, sizeof(v96));
    if ( v80 && *v80 )
    {
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v96,
              (char *)v80,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v50;
      if ( v50 < 0 )
      {
        v51 = (unsigned int)v50;
        v52 = 2632LL;
LABEL_133:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v52,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v51);
        goto LABEL_134;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA3Bu, v49, (const unsigned __int16 **)&v80, &v77)
        || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v96,
                    (char *)v80,
                    v77),
            v17 < 0) )
      {
        v51 = (unsigned int)v17;
        v52 = 2628LL;
        goto LABEL_133;
      }
    }
    v53 = SHRegSetString(phkResult, L"shell\\SpotlightLike", 0LL, v96[0]);
    v17 = v53;
    if ( v53 < 0 )
    {
      v51 = (unsigned int)v53;
      v52 = 2635LL;
      goto LABEL_133;
    }
    v54 = SHRegSetString(phkResult, L"shell\\SpotlightLike", L"contentId", v26);
    v17 = v54;
    if ( v54 < 0 )
    {
      v51 = (unsigned int)v54;
      v52 = 2636LL;
      goto LABEL_133;
    }
    if ( a9 )
    {
      v55 = SHRegSetString(phkResult, L"shell\\SpotlightLike", L"itemPath", a9);
      v17 = v55;
      if ( v55 < 0 )
      {
        v51 = (unsigned int)v55;
        v52 = 2639LL;
        goto LABEL_133;
      }
    }
    v56 = SHRegSetDWORD(phkResult, L"shell\\SpotlightLike", L"Interaction", 3);
    v17 = v56;
    if ( v56 < 0 )
    {
      v51 = (unsigned int)v56;
      v52 = 2641LL;
      goto LABEL_133;
    }
    v57 = SHRegSetString(
            phkResult,
            L"shell\\SpotlightLike\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v57;
    if ( v57 < 0 )
    {
      v51 = (unsigned int)v57;
      v52 = 2642LL;
      goto LABEL_133;
    }
    v58 = SHRegSetDWORD(phkResult, L"shell\\SpotlightLike", L"SeparatorBefore", 0);
    v17 = v58;
    if ( v58 < 0 )
    {
      v51 = (unsigned int)v58;
      v52 = 2643LL;
      goto LABEL_133;
    }
    v59 = SHRegSetDWORD(phkResult, L"shell\\SpotlightLike", L"InteractionDisabled", !a6);
    v17 = v59;
    if ( v59 < 0 )
    {
      v51 = (unsigned int)v59;
      v52 = 2644LL;
      goto LABEL_133;
    }
    v60 = SHRegSetString(phkResult, L"shell\\SpotlightLike", L"CommandStateSync", &pszStart);
    v17 = v60;
    if ( v60 < 0 )
    {
      v51 = (unsigned int)v60;
      v52 = 2645LL;
      goto LABEL_133;
    }
    v61 = SHRegSetString(
            phkResult,
            L"shell\\SpotlightLike",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v17 = v61;
    if ( v61 < 0 )
    {
      v51 = (unsigned int)v61;
      v52 = 2646LL;
      goto LABEL_133;
    }
    memset(v95, 0, sizeof(v95));
    if ( v81 && *v81 )
    {
      v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v95,
              (char *)v81,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v63;
      if ( v63 < 0 )
      {
        v64 = (unsigned int)v63;
        v65 = 2655LL;
        goto LABEL_130;
      }
    }
    else
    {
      v17 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA3Cu, v62, (const unsigned __int16 **)&v81, &v77)
        || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v95,
                    (char *)v81,
                    v77),
            v17 < 0) )
      {
        v64 = (unsigned int)v17;
        v65 = 2651LL;
        goto LABEL_130;
      }
    }
    v66 = SHRegSetString(phkResult, L"shell\\SpotlightDislike", 0LL, v95[0]);
    v17 = v66;
    if ( v66 >= 0 )
    {
      v67 = SHRegSetString(phkResult, L"shell\\SpotlightDislike", L"contentId", v26);
      v17 = v67;
      if ( v67 >= 0 )
      {
        if ( a9 && (v68 = SHRegSetString(phkResult, L"shell\\SpotlightDislike", L"itemPath", a9), v17 = v68, v68 < 0) )
        {
          v64 = (unsigned int)v68;
          v65 = 2661LL;
        }
        else
        {
          v69 = SHRegSetDWORD(phkResult, L"shell\\SpotlightDislike", L"Interaction", 4);
          v17 = v69;
          if ( v69 >= 0 )
          {
            v70 = SHRegSetString(
                    phkResult,
                    L"shell\\SpotlightDislike\\command",
                    L"DelegateExecute",
                    L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
            v17 = v70;
            if ( v70 >= 0 )
            {
              v71 = SHRegSetDWORD(phkResult, L"shell\\SpotlightDislike", L"InteractionDisabled", !a6);
              v17 = v71;
              if ( v71 >= 0 )
              {
                v72 = SHRegSetString(phkResult, L"shell\\SpotlightDislike", L"CommandStateSync", &pszStart);
                v17 = v72;
                if ( v72 >= 0 )
                {
                  v73 = SHRegSetString(
                          phkResult,
                          L"shell\\SpotlightDislike",
                          L"CommandStateHandler",
                          L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
                  v17 = v73;
                  if ( v73 >= 0 )
                  {
                    SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
                    dwItem1 = 0LL;
                    p_dwItem1 = &dwItem1;
                    ppidl = 0LL;
                    v86 = 1;
                    v74 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
                    if ( v74 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        2674LL,
                        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                        (const char *)(unsigned int)v74);
                      v43 = 0;
                    }
                    wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_dwItem1);
                    if ( v43 )
                      SHChangeNotify(2, 0x3000u, dwItem1, 0LL);
                    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
                      v97,
                      0);
                    v17 = 0;
                    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                      (void **)&dwItem1,
                      0LL);
                    goto LABEL_131;
                  }
                  v64 = (unsigned int)v73;
                  v65 = 2667LL;
                }
                else
                {
                  v64 = (unsigned int)v72;
                  v65 = 2666LL;
                }
              }
              else
              {
                v64 = (unsigned int)v71;
                v65 = 2665LL;
              }
            }
            else
            {
              v64 = (unsigned int)v70;
              v65 = 2664LL;
            }
          }
          else
          {
            v64 = (unsigned int)v69;
            v65 = 2663LL;
          }
        }
      }
      else
      {
        v64 = (unsigned int)v67;
        v65 = 2658LL;
      }
    }
    else
    {
      v64 = (unsigned int)v66;
      v65 = 2657LL;
    }
LABEL_130:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v65,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v64);
LABEL_131:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v95);
LABEL_134:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v96);
LABEL_137:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
LABEL_141:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v94);
    goto LABEL_142;
  }
  v17 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x9F5,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v23,
          dwOptions);
LABEL_142:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
LABEL_145:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v83);
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity((DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)v97);
  return (unsigned int)v17;
}
