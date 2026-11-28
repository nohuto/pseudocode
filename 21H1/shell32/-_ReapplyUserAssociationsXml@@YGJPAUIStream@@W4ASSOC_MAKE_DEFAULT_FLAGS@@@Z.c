/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF (-_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV-$CSimplePointerArrayCoTaskMem@UAssociationEleme.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75 (-GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@QAE@XZ @ 0x699644CD (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PAUA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999215C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAE_NXZ @ 0x699987C2 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_282.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?IsProgIdInList@@YG_NPBG0@Z @ 0x69AB89BC (-IsProgIdInList@@YG_NPBG0@Z.c)
 *     ??$Start@$$V@SetDefaultProgramAggregated@OpenWithTelemetry@@SG?AV01@XZ @ 0x69ABF4EE (--$Start@$$V@SetDefaultProgramAggregated@OpenWithTelemetry@@SG-AV01@XZ.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ @ 0x69ABFBAC (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x69AC0F1A (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z.c)
 *     ?_IsGeneratedProgId@@YG_NPBG@Z @ 0x69BD84B3 (-_IsGeneratedProgId@@YG_NPBG@Z.c)
 *     _UserAssocSetWindowsDefault@16 @ 0x69BD87A2 (_UserAssocSetWindowsDefault@16.c)
 */

void *__fastcall _ReapplyUserAssociationsXml(int a1, int a2)
{
  void *DefaultAssociationsXml; // eax
  void *v3; // esi
  void *v4; // eax
  void *v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  va_list v8; // edi
  va_list v9; // ebx
  BOOL v10; // esi
  signed int UserAssociationChoice; // eax
  const WCHAR *v12; // esi
  const unsigned __int16 *v14; // [esp+0h] [ebp-11Ch]
  const char *v15; // [esp+4h] [ebp-118h]
  int v16; // [esp+8h] [ebp-114h]
  unsigned int v17; // [esp+10h] [ebp-10Ch]
  bool v19; // [esp+1Bh] [ebp-101h]
  _BYTE v20[188]; // [esp+1Ch] [ebp-100h] BYREF
  int v21; // [esp+D8h] [ebp-44h] BYREF
  unsigned int v22; // [esp+DCh] [ebp-40h]
  int v23; // [esp+E0h] [ebp-3Ch]
  int v24; // [esp+E4h] [ebp-38h]
  unsigned __int16 *v25[3]; // [esp+E8h] [ebp-34h] BYREF
  unsigned __int16 *v26[3]; // [esp+F4h] [ebp-28h] BYREF
  const WCHAR *v27; // [esp+100h] [ebp-1Ch] BYREF
  int v28; // [esp+104h] [ebp-18h]
  int v29; // [esp+108h] [ebp-14h]
  int v30; // [esp+118h] [ebp-4h]

  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v30 = 0;
  DefaultAssociationsXml = (void *)_LoadDefaultAssociationsXml(a1, (int)&v21);
  v3 = DefaultAssociationsXml;
  if ( (int)DefaultAssociationsXml < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      DefaultAssociationsXml,
      (unsigned int)v14,
      v15,
      v16);
    goto LABEL_33;
  }
  OpenWithTelemetry::SetDefaultProgramAggregated::Start<>((OpenWithTelemetry::SetDefaultProgramAggregated *)v20);
  memset(v26, 0, sizeof(v26));
  LOBYTE(v30) = 2;
  v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v26,
                 &pszSubIdList,
                 0xFFFFFFFF);
  v3 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v4,
      (unsigned int)v14,
      v15,
      v16);
    goto LABEL_32;
  }
  memset(v25, 0, sizeof(v25));
  LOBYTE(v30) = 4;
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v25,
                 &pszSubIdList,
                 0xFFFFFFFF);
  v3 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v5,
      (unsigned int)v14,
      v15,
      v16);
    goto LABEL_31;
  }
  v19 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
      1u,
      v6,
      v6);
    v19 = IsBrowserReplacementFeaturePresent();
  }
  v7 = 0;
  v17 = 0;
  if ( !v22 )
  {
LABEL_30:
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      v6,
      v6);
    OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v20,
      2u,
      v25[0],
      v26[0]);
    v3 = 0;
    goto LABEL_31;
  }
  while ( 1 )
  {
    v8 = *(va_list *)(v21 + 4 * v7);
    v9 = v8 + 1040;
    if ( !_IsGeneratedProgId(v14) )
      break;
LABEL_29:
    v7 = v17 + 1;
    v17 = v7;
    if ( v7 >= v22 )
      goto LABEL_30;
  }
  v27 = 0;
  v28 = 0;
  v29 = 0;
  LOBYTE(v30) = 7;
  v10 = IsFileExtension(v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  v28 = -1;
  v29 = -1;
  UserAssociationChoice = GetUserAssociationChoice(!v10, v8, 1u, (unsigned __int16 *)&v27);
  v12 = v27;
  if ( UserAssociationChoice != -2147023741
    && UserAssociationChoice != -2147024894
    && (UserAssociationChoice < 0 || !v8[1118] || !IsProgIdInList(v14, (const unsigned __int16 *)v15)) )
  {
LABEL_28:
    LOBYTE(v30) = 17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
    goto LABEL_29;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
  {
    if ( v19 )
    {
      v9 = v8 + 1900;
      if ( !*((_WORD *)v8 + 950) )
        v9 = v8 + 1040;
    }
    if ( !v12 )
      v12 = &pszSubIdList;
    LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v12, v9);
    UserAssocSetWindowsDefault(v9, a2);
    v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                   v26,
                   L"%s%s",
                   v9,
                   L";");
    if ( (int)v3 < 0 )
      goto LABEL_34;
    goto LABEL_27;
  }
  if ( !v12 )
    v12 = &pszSubIdList;
  LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v12, v8 + 1040);
  UserAssocSetWindowsDefault(v8 + 1040, a2);
  v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                 v26,
                 L"%s%s",
                 v8 + 1040,
                 L";");
  if ( (int)v3 >= 0 )
  {
LABEL_27:
    v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                   v25,
                   L"%s%s",
                   v8,
                   L";");
    if ( (int)v3 < 0 )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v3,
    (unsigned int)v14,
    v15,
    v16);
  LOBYTE(v30) = 14;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
LABEL_31:
  LOBYTE(v30) = 18;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
LABEL_32:
  LOBYTE(v30) = 19;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
  OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v20);
LABEL_33:
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v21);
  return v3;
}
