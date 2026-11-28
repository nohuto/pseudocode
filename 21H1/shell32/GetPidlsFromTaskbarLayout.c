/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x699072A6
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60 (-ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x6997B73E (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69984CF1 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHSTRING__@@XZ @ 0x6998509B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDele.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x6998814B (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x6999E2B5 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??$?9H$0A@@std@@YG_NABV?$fpos@U_Mbstatet@@@0@H@Z @ 0x6999E4A9 (--$-9H$0A@@std@@YG_NABV-$fpos@U_Mbstatet@@@0@H@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4FailureCases@1@@Z @ 0x6999E4BE (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4PinningEventType@1@AAI$$QAPBG@Z @ 0x6999E51F (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelem.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x6999E65D (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x6999E975 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXXZ @ 0x6999EB6A (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXXZ.c)
 *     ?CensorAppID@LoggingUtil@@YGPBGPBG@Z @ 0x6999EED4 (-CensorAppID@LoggingUtil@@YGPBGPBG@Z.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SGXXZ @ 0x699A0F57 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SGXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A1619 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QAEX_NW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@details@wil@@QAE_NXZ @ 0x699A2009 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@QAE_NXZ @ 0x699A2044 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolic.c)
 *     ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A2637 (-str@-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x69C37ACC (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x69C38CC6 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 */

int __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  void *v5; // eax
  int v6; // esi
  int v7; // eax
  LPVOID v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, unsigned int, void **); // edi
  void *v10; // eax
  int v11; // ecx
  char IsEnabled; // al
  unsigned int v13; // esi
  int v14; // eax
  void *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, int); // edi
  int v18; // eax
  PCWSTR StringRawBuffer; // eax
  const WCHAR *v20; // edi
  int v21; // ecx
  void *v22; // eax
  void **v23; // eax
  void **v24; // eax
  int v25; // eax
  int v26; // ecx
  int (__thiscall *v27)(_DWORD, void *, int); // edi
  int v28; // eax
  const WCHAR *v29; // esi
  int v30; // eax
  int v31; // ecx
  void **v32; // eax
  void *v33; // eax
  int (__thiscall *v34)(_DWORD, void *, int); // edi
  int v35; // eax
  PCWSTR v36; // edi
  int v37; // eax
  int v38; // ecx
  void **v39; // eax
  void *v40; // eax
  HSTRING *v41; // edx
  HRESULT (__stdcall **v42)(HSTRING); // ecx
  int v43; // ecx
  _DWORD *v44; // esi
  void *v45; // edx
  int v46; // eax
  LPITEMIDLIST *v47; // ecx
  unsigned __int16 **v48; // [esp+0h] [ebp-3B8h] BYREF
  unsigned __int16 **v49; // [esp+4h] [ebp-3B4h]
  const char *v50; // [esp+8h] [ebp-3B0h]
  char v51[24]; // [esp+10h] [ebp-3A8h] BYREF
  char v52[24]; // [esp+28h] [ebp-390h] BYREF
  char v53[24]; // [esp+40h] [ebp-378h] BYREF
  _BYTE v54[24]; // [esp+58h] [ebp-360h] BYREF
  HRESULT (__stdcall *v55)(HSTRING); // [esp+70h] [ebp-348h] BYREF
  HRESULT (__stdcall *v56)(HSTRING); // [esp+74h] [ebp-344h] BYREF
  HRESULT (__stdcall *v57)(HSTRING); // [esp+78h] [ebp-340h] BYREF
  HRESULT (__stdcall *v58)(HSTRING); // [esp+7Ch] [ebp-33Ch] BYREF
  int v59; // [esp+80h] [ebp-338h] BYREF
  HRESULT (__stdcall *v60)(HSTRING); // [esp+84h] [ebp-334h] BYREF
  _DWORD v61[2]; // [esp+88h] [ebp-330h] BYREF
  _DWORD *v62; // [esp+90h] [ebp-328h]
  _DWORD *v63; // [esp+94h] [ebp-324h]
  unsigned int v64; // [esp+98h] [ebp-320h]
  void *v65; // [esp+9Ch] [ebp-31Ch] BYREF
  HSTRING v66; // [esp+A0h] [ebp-318h] BYREF
  int v67; // [esp+A4h] [ebp-314h] BYREF
  HSTRING v68; // [esp+A8h] [ebp-310h] BYREF
  HSTRING v69; // [esp+ACh] [ebp-30Ch] BYREF
  HSTRING v70; // [esp+B0h] [ebp-308h] BYREF
  LPITEMIDLIST ppidl; // [esp+B4h] [ebp-304h] BYREF
  _BYTE v72[152]; // [esp+B8h] [ebp-300h] BYREF
  int v73; // [esp+150h] [ebp-268h]
  unsigned int v74; // [esp+154h] [ebp-264h] BYREF
  int v75; // [esp+158h] [ebp-260h] BYREF
  int v76; // [esp+15Ch] [ebp-25Ch] BYREF
  int *v77; // [esp+160h] [ebp-258h]
  int v78[2]; // [esp+164h] [ebp-254h] BYREF
  int v79; // [esp+16Ch] [ebp-24Ch] BYREF
  int v80; // [esp+170h] [ebp-248h] BYREF
  void *v81; // [esp+174h] [ebp-244h] BYREF
  int *v82; // [esp+178h] [ebp-240h]
  int v83; // [esp+17Ch] [ebp-23Ch] BYREF
  unsigned int v84; // [esp+180h] [ebp-238h] BYREF
  HSTRING v85; // [esp+184h] [ebp-234h] BYREF
  LPVOID ppv; // [esp+188h] [ebp-230h] BYREF
  IUnknown *v87; // [esp+18Ch] [ebp-22Ch] BYREF
  void *v88; // [esp+190h] [ebp-228h] BYREF
  HSTRING string; // [esp+194h] [ebp-224h] BYREF
  IUnknown *punk; // [esp+198h] [ebp-220h] BYREF
  WCHAR pszPath[260]; // [esp+19Ch] [ebp-21Ch] BYREF
  unsigned __int16 ***v92; // [esp+3A8h] [ebp-10h]
  int v93; // [esp+3B4h] [ebp-4h]
  int savedregs; // [esp+3B8h] [ebp+0h] BYREF

  v92 = &v48;
  v62 = a2;
  v64 = a1;
  v93 = 0;
  v63 = a3;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v83 = 0;
  v79 = 0;
  ppv = 0;
  LOBYTE(v93) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v5 = (void *)CoCreateInstance(
                 &CLSID_TaskbarLayoutPolicyManager,
                 0,
                 1u,
                 &_GUID_99846e14_d914_4eb8_97e0_5432c32b2f40,
                 &ppv);
  v6 = (int)v5;
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, int *, int *))(*(_DWORD *)ppv + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv + 12),
                       ppv,
                       a1,
                       &v83,
                       &v79),
        v6 = (int)v5,
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      v5,
      (unsigned int)v48,
      (const char *)v49,
      (int)v50);
    goto LABEL_24;
  }
  v7 = v83;
  if ( !v83 )
    goto LABEL_21;
  v88 = 0;
  LOBYTE(v93) = 2;
  v8 = ppv;
  v9 = *(int (__thiscall **)(_DWORD, LPVOID, unsigned int, void **))(*(_DWORD *)ppv + 16);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v88);
  v10 = (void *)v9(v9, v8, v64, &v88);
  v6 = (int)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      v10,
      (unsigned int)v48,
      (const char *)v49,
      (int)v50);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v88);
    goto LABEL_24;
  }
  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v11, v11);
  LOBYTE(v93) = 3;
  v84 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl);
  v13 = v64;
  if ( IsEnabled && v64 == 3 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v88 + 12))(
      *(_DWORD *)(*(_DWORD *)v88 + 12),
      v88,
      &v84);
    v13 = v64;
  }
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(v88);
  v80 = 0;
  v81 = 0;
  LOBYTE(v93) = 5;
  v82 = v78;
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v80);
  v76 = 0;
  v75 = v78[1];
  LOBYTE(v93) = 7;
  v77 = v78;
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v75);
  LOBYTE(v93) = 8;
  while ( v80 != v75 || v82 != v77 )
  {
    v16 = v81;
    v65 = v81;
    if ( v81 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v81 + 4))(*(_DWORD *)(*(_DWORD *)v81 + 4), v81);
    punk = 0;
    string = 0;
    v85 = 0;
    LOBYTE(v93) = 12;
    v17 = *(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 12);
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
    if ( v17(v17, v16, v18) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
      v73 = 0;
      v20 = StringRawBuffer;
      LOBYTE(v93) = 13;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OEMWebsitePinning>::ReportUsage(0, v21, v21);
      if ( v20 )
      {
        v22 = (void *)ParseAppUserModelId(0, v48, v49);
        if ( (int)v22 < 0 )
          goto LABEL_37;
        if ( IsBrowserReplacementFeaturePresent()
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::GetImpl'::`2'::impl)
          && CompareStringOrdinal(v20, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
          v23 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(&punk);
          v22 = (void *)SHCreateItemInKnownFolder(
                          &FOLDERID_CommonPrograms,
                          0x4000u,
                          L"Microsoft Edge.lnk",
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          v23);
          if ( (int)v22 < 0 )
LABEL_37:
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
              v22,
              (unsigned int)v48,
              (const char *)v49,
              (int)v50);
        }
        else
        {
          v24 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(&punk);
          v22 = (void *)SHCreateItemInKnownFolder(
                          &FOLDERID_AppsFolder,
                          0x4000u,
                          v20,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          v24);
          if ( (int)v22 < 0 )
            goto LABEL_37;
        }
        v16 = v65;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
      {
        v25 = std::basic_ostream<unsigned short>::tellp(v72, v53);
        if ( (unsigned __int8)std::operator!=<int,0>(v25) )
          std::basic_ostream<unsigned short>::operator<<(v26);
        LoggingUtil::CensorAppID((LoggingUtil *)v48, (const unsigned __int16 *)v49);
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v48, v49);
      }
      LOBYTE(v93) = 12;
      if ( v73 )
      {
        v67 = v73;
        v57 = WindowsDeleteString;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v57, &v67);
      }
      goto LABEL_69;
    }
    v27 = *(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 28);
    v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
    if ( v27(v27, v16, v28) >= 0 && string )
    {
      v29 = WindowsGetStringRawBuffer(string, 0);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
      {
        v30 = std::basic_ostream<unsigned short>::tellp(v72, v52);
        if ( (unsigned __int8)std::operator!=<int,0>(v30) )
          std::basic_ostream<unsigned short>::operator<<(v31);
        LoggingUtil::CensorAppID((LoggingUtil *)v48, (const unsigned __int16 *)v49);
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v48, v49);
      }
      v32 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(&punk);
      v33 = (void *)SHCreateItemInKnownFolder(
                      &FOLDERID_AppsFolder,
                      0x4000u,
                      v29,
                      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      v32);
      if ( (int)v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
          v33,
          (unsigned int)v48,
          (const char *)v49,
          (int)v50);
      if ( !punk )
      {
LABEL_70:
        LOBYTE(v93) = 11;
        if ( v85 )
        {
          v70 = v85;
          v55 = WindowsDeleteString;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v55, &v70);
        }
        LOBYTE(v93) = 10;
        if ( string )
        {
          v66 = string;
          v41 = &v66;
          v56 = WindowsDeleteString;
          v42 = &v56;
LABEL_88:
          wistd::invoke<int (__stdcall *)(void *),void * &>(v42, v41);
          goto LABEL_89;
        }
        goto LABEL_89;
      }
      v87 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v87);
      if ( TaskbarPinHelper::GetTaskbarPinnableItem(&v87, punk, (int)&savedregs) >= 0 )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v87);
        punk = v87;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v87);
      goto LABEL_68;
    }
    v34 = *(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 16);
    v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v85);
    if ( v34(v34, v16, v35) >= 0 && v85 )
    {
      v36 = WindowsGetStringRawBuffer(v85, 0);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
      {
        v37 = std::basic_ostream<unsigned short>::tellp(v72, v51);
        if ( (unsigned __int8)std::operator!=<int,0>(v37) )
          std::basic_ostream<unsigned short>::operator<<(v38);
        LoggingUtil::CensorAppID((LoggingUtil *)v48, (const unsigned __int16 *)v49);
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v48, v49);
      }
      if ( v36 )
      {
        if ( SHExpandEnvironmentStringsW(v36, pszPath, 260) )
        {
          v39 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(&punk);
          v40 = (void *)SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v39);
          if ( (int)v40 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
              v40,
              (unsigned int)v48,
              (const char *)v49,
              (int)v50);
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
            v48,
            (unsigned int)v49,
            v50);
        }
LABEL_68:
        v16 = v65;
      }
    }
LABEL_69:
    if ( !punk )
      goto LABEL_70;
    if ( SHGetIDListFromObject(punk, &ppidl) < 0
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 20))(
           *(_DWORD *)(*(_DWORD *)v16 + 20),
           v16,
           &v74) < 0
      || SetPinSourceForPinnedItem(ppidl, v74) < 0 )
    {
      CoTaskMemFree(ppidl);
    }
    else
    {
      v44 = v62;
      v45 = 0;
      v46 = v62[1];
      if ( v46 != v62[3]
        || (v45 = (void *)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                            v62,
                            0,
                            v46 + 1,
                            v43),
            (int)v45 >= 0) )
      {
        v47 = (LPITEMIDLIST *)(*v44 + 4 * v44[1]++);
        if ( v47 )
          *v47 = ppidl;
      }
      if ( (int)v45 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
          v45,
          (unsigned int)v48,
          (const char *)v49,
          (int)v50);
    }
    LOBYTE(v93) = 11;
    if ( v85 )
    {
      v68 = v85;
      v60 = WindowsDeleteString;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v60, &v68);
    }
    LOBYTE(v93) = 10;
    if ( string )
    {
      v69 = string;
      v41 = &v69;
      v58 = WindowsDeleteString;
      v42 = &v58;
      goto LABEL_88;
    }
LABEL_89:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
    LOBYTE(v93) = 8;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v65);
    ++v80;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v80);
    v13 = v64;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v76);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v81);
  LOBYTE(v93) = 3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v78);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl)
    && v13 == 3 )
  {
    if ( v84 != v62[1] )
    {
      v59 = 4;
      ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v59);
      std::basic_ostringstream<unsigned short>::`vbase destructor'(v72);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v88);
      v6 = -2147467259;
      goto LABEL_24;
    }
    v14 = std::basic_ostringstream<unsigned short>::str(v54);
    v61[0] = std::wstring::c_str(v14);
    v61[1] = 1;
    ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(v61);
    std::wstring::~wstring(v54);
  }
  std::basic_ostringstream<unsigned short>::`vbase destructor'(v72);
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v88);
  v7 = v83;
LABEL_21:
  *v63 = v7;
  if ( a4 )
    *a4 = v79;
  v6 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppv);
  return v6;
}
