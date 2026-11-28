/*
 * XREFs of ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970
 * Callers:
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z @ 0x1026E4F0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z.c)
 *     ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UAGJH@Z @ 0x102747A0 (-SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UAGJH@Z.c)
 *     ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274818 (-SetInitialWindowPosition@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x100AB0D4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAEX$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x100EFFCB (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??$Make@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z @ 0x10269BAD (--$Make@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UAGJ_KPAH111@Z @ 0x10270260 (-GetTargetWindowRect@GamingOverlayExperienceManager@@UAGJ_KPAH111@Z.c)
 *     ?GetView@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@345@@Z @ 0x10270420 (-GetView@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 *     ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x10270F0B (-InsertAtInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Col.c)
 */

int __stdcall GamingOverlayExperienceManager::GetDisplayMonitors(
        GamingOverlayExperienceManager *a1,
        unsigned __int64 a2,
        int a3,
        _DWORD *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  int *v6; // ebx
  void **v7; // edi
  int v8; // ebx
  int v10; // esi
  _DWORD *v11; // eax
  _DWORD *v12; // edi
  int v13; // eax
  int View; // ebx
  int v15; // edx
  LPARAM v16; // [esp-4h] [ebp-6Ch]
  const unsigned __int16 *v17; // [esp+0h] [ebp-68h]
  char *v18; // [esp+4h] [ebp-64h]
  int v19; // [esp+8h] [ebp-60h]
  int v20; // [esp+10h] [ebp-58h]
  unsigned __int8 v21; // [esp+17h] [ebp-51h] BYREF
  int v22; // [esp+18h] [ebp-50h] BYREF
  int v23; // [esp+1Ch] [ebp-4Ch] BYREF
  int v24; // [esp+20h] [ebp-48h]
  const unsigned __int16 *v25; // [esp+24h] [ebp-44h] BYREF
  int v26; // [esp+28h] [ebp-40h] BYREF
  int v27; // [esp+2Ch] [ebp-3Ch] BYREF
  int v28; // [esp+30h] [ebp-38h] BYREF
  void *Src[6]; // [esp+34h] [ebp-34h] BYREF
  HSTRING_HEADER v30; // [esp+4Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+6Ch] [ebp+4h]

  v4 = HIDWORD(a2);
  v5 = a2;
  v24 = a3;
  if ( a2 )
  {
    *((_QWORD *)a1 + 73) = a2;
  }
  else
  {
    v5 = *((_DWORD *)a1 + 146);
    v4 = *((_DWORD *)a1 + 147);
  }
  if ( __PAIR64__(v5, v4) )
  {
    if ( GamingOverlayExperienceManager::GetTargetWindowRect(a1, __PAIR64__(v4, v5), &v26, &v28, &v27, &v22) < 0 )
    {
      *((_DWORD *)a1 + 144) = 0;
      *((_DWORD *)a1 + 145) = 0;
    }
    else
    {
      *((_DWORD *)a1 + 144) = (v26 + v27) / 2;
      *((_DWORD *)a1 + 145) = (v28 + v22) / 2;
    }
  }
  v6 = (int *)((char *)a1 + 544);
  v7 = (void **)*((_DWORD *)a1 + 136);
  if ( v7 != *((void ***)a1 + 137) )
  {
    v8 = *((_DWORD *)a1 + 137);
    do
    {
      std::wstring::_Tidy(v7, v8, 1, 0);
      v7 += 6;
    }
    while ( v7 != (void **)v8 );
    v6 = (int *)((char *)a1 + 544);
    v7 = (void **)*((_DWORD *)a1 + 136);
  }
  v6[1] = (int)v7;
  std::wstring::wstring(Src, L"game");
  std::vector<std::wstring>::push_back(v6, Src);
  std::wstring::_Tidy(Src, (int)v6, 1, 0);
  LODWORD(v16) = (char *)a1 - 64;
  if ( !EnumDisplayMonitors(0, 0, GamingOverlayExperienceManager::MonitorEnumProc, v16) )
  {
    wil::details::in1diag3::Return_Hr(
      2470,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004005,
      (unsigned int)v17,
      v18,
      v19);
    return -2147467259;
  }
  if ( a4 )
    *a4 = *((_DWORD *)a1 + 139);
  if ( !v24 )
    return 0;
  v20 = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::permission>(
    &v23,
    &v21);
  v10 = v23;
  if ( !v23 )
  {
    View = -2147024882;
    v15 = 2481;
    goto LABEL_28;
  }
  v11 = (_DWORD *)v6[1];
  v12 = (_DWORD *)*v6;
  v20 = v23;
  v23 = (int)v11;
  while ( v12 != v11 )
  {
    v25 = (const unsigned __int16 *)std::wstring::c_str(v12);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v30,
            (PCWSTR *)&v25,
            v25,
            v17,
            (unsigned __int16 **)v18);
    View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
             0,
             *(_DWORD *)(v13 + 20),
             1);
    if ( View < 0 )
    {
      v15 = 2485;
      goto LABEL_28;
    }
    v11 = (_DWORD *)v23;
    v12 += 6;
  }
  View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetView(
           v10,
           v24);
  if ( View >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v10);
    return 0;
  }
  v15 = 2488;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    v15,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (void *)View,
    (unsigned int)v17,
    v18,
    v19);
  if ( v20 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v20);
  return View;
}
