/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69ABFEE0 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698A92FF (-_LoadDefaultAssociationsXml@@YGJPAUIStream@@AAV-$CSimplePointerArrayCoTaskMem@UAssociationEleme.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@QAE@XZ @ 0x699644CD (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PAUA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldReplaceBrowserProgId@@YG_NXZ @ 0x699982B4 (-ShouldReplaceBrowserProgId@@YG_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485@@@details@wil@@QAE_NXZ @ 0x699987C2 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_282.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ??0?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69ABF912 (--0-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ @ 0x69ABFBAC (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x69AC0F1A (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ @ 0x69AC1009 (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ.c)
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z.c)
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x69BD799A (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 *     ?_IsGeneratedProgId@@YG_NPBG@Z @ 0x69BD84B3 (-_IsGeneratedProgId@@YG_NPBG@Z.c)
 *     _UserAssocSetWindowsDefault@16 @ 0x69BD87A2 (_UserAssocSetWindowsDefault@16.c)
 */

void *__fastcall ApplyDefaultAssociationsXml(int a1, char a2, int a3)
{
  unsigned int v3; // ebx
  void *DefaultAssociationsXml; // eax
  void *v5; // esi
  int v6; // ecx
  void *v7; // eax
  void *v8; // ecx
  int v9; // edi
  int v10; // esi
  const unsigned __int16 *v12; // [esp+0h] [ebp-108h]
  const char *v13; // [esp+4h] [ebp-104h]
  int v14; // [esp+8h] [ebp-100h]
  bool v16; // [esp+13h] [ebp-F5h]
  void **v17; // [esp+14h] [ebp-F4h] BYREF
  _BYTE v18[20]; // [esp+18h] [ebp-F0h] BYREF
  char *v19; // [esp+2Ch] [ebp-DCh]
  char v20[40]; // [esp+30h] [ebp-D8h] BYREF
  _BYTE v21[116]; // [esp+58h] [ebp-B0h] BYREF
  int v22; // [esp+CCh] [ebp-3Ch]
  int v23; // [esp+D0h] [ebp-38h] BYREF
  unsigned int v24; // [esp+D4h] [ebp-34h]
  int v25; // [esp+D8h] [ebp-30h]
  int v26; // [esp+DCh] [ebp-2Ch]
  unsigned __int16 *v27[3]; // [esp+E0h] [ebp-28h] BYREF
  unsigned __int16 *v28[6]; // [esp+ECh] [ebp-1Ch] BYREF
  int v29; // [esp+104h] [ebp-4h]

  v3 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v29 = 0;
  DefaultAssociationsXml = (void *)_LoadDefaultAssociationsXml(a1, (int)&v23);
  v5 = DefaultAssociationsXml;
  if ( (int)DefaultAssociationsXml >= 0 )
  {
    v17 = &wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v18,
      (struct wil::details::IFailureCallback *)&v17,
      (struct wil::CallContextInfo *)v21,
      0);
    v19 = v20;
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>(
      v20,
      v6);
    v22 = 0;
    v17 = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)&v17);
    memset(v28, 0, 12);
    LOBYTE(v29) = 2;
    v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)v28,
                   &pszSubIdList,
                   0xFFFFFFFF);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      memset(v27, 0, sizeof(v27));
      LOBYTE(v29) = 3;
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (char **)v27,
                     &pszSubIdList,
                     0xFFFFFFFF);
      if ( (int)v5 < 0 )
      {
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v5,
          (unsigned int)v12,
          v13,
          v14);
      }
      else
      {
        v16 = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
          v16 = ShouldReplaceBrowserProgId(v8);
        if ( v24 )
        {
          do
          {
            v9 = *(_DWORD *)(v23 + 4 * v3);
            v10 = v9 + 1040;
            if ( !_IsGeneratedProgId(v12) && (!a2 || IsFeaturedAppEnabledForFileExtension(v12)) )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_AddNewBrowserProgId_28240485>::GetImpl'::`2'::impl) )
              {
                if ( v16 )
                {
                  v10 = v9 + 1900;
                  if ( !*(_WORD *)(v9 + 1900) )
                    v10 = v9 + 1040;
                }
                UserAssocSetWindowsDefault(v10, a3);
                v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                               (int)v28,
                               (int)L"%s%s",
                               v10,
                               L";");
                if ( (int)v5 < 0 )
                  goto LABEL_25;
              }
              else
              {
                UserAssocSetWindowsDefault(v9 + 1040, a3);
                v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                               (int)v28,
                               (int)L"%s%s",
                               v9 + 1040,
                               L";");
                if ( (int)v5 < 0 )
                  goto LABEL_25;
              }
              v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                             (int)v27,
                             (int)L"%s%s",
                             v9,
                             L";");
              if ( (int)v5 < 0 )
                goto LABEL_25;
            }
            ++v3;
          }
          while ( v3 < v24 );
        }
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (int)&v17,
          (int)v8,
          (int)v8);
        OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
          (OpenWithTelemetry::SetDefaultProgramAggregated *)&v17,
          0,
          v27[0],
          v28[0]);
        v5 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v7,
        (unsigned int)v12,
        v13,
        v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)v28);
    OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      DefaultAssociationsXml,
      (unsigned int)v12,
      v13,
      v14);
  }
  CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>::~CSimplePointerArrayCoTaskMem<AssociationElement,CSimpleArrayStandardCompareHelper<AssociationElement *>>(&v23);
  return v5;
}
