/*
 * XREFs of ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803589C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005C878 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180350714 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803507A4 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180350AD4 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180351424 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180351424.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18035161C (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803520B8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x180359628 (CortanaHelpers--InvokeStoreCortanaApp_0.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18035A28C (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18035A3E4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180437AA0 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180437B50 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_180437B50.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804383E8 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1804384A8 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClickNote::DoPenLongPressInvocation(ClickNote *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int LongPressPackageFamilyName; // eax
  __int64 v9; // rdx
  int v11; // eax
  int v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14[3]; // [rsp+68h] [rbp-A0h] BYREF
  BYTE *v15[5]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v16[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v15[3] = (BYTE *)-2LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"LongPress");
  v16[0] = &ClickNoteLogTelemetry::LongPress::`vftable';
  ClickNoteLogTelemetry::LongPress::StartActivity((ClickNoteLogTelemetry::LongPress *)v16);
  memset(v15, 0, 24);
  v12[1] = 0;
  BYTE1(v12[0]) = 0;
  v2 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64 *)this - 13,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         (_BYTE *)v12 + 1,
         (unsigned int *)&v12[1],
         v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v16,
      (_BYTE *)v12 + 1,
      &v12[1],
      (__int64 *)v15);
    if ( !BYTE1(v12[0]) )
    {
      LOBYTE(v12[0]) = 0;
      memset(v13, 0, sizeof(v13));
      v4 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
             L"CustomProtocol",
             &word_1804A34A3[1],
             v13,
             v12);
      v3 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x176,
          (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          (const char *)(unsigned int)v4);
        v5 = v3;
        v6 = 843LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          (const char *)v5);
        goto LABEL_22;
      }
      ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        (__int64)v16,
        v12,
        v13);
      if ( LOBYTE(v12[0]) )
      {
        LOBYTE(v12[0]) = 0;
        memset(v14, 0, sizeof(v14));
        LongPressPackageFamilyName = ClickNoteCommon::GetLongPressPackageFamilyName(v14, v12);
        v3 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v9 = 850LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)(unsigned int)LongPressPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
LABEL_22:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
          goto LABEL_18;
        }
        ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
          (__int64)v16,
          v12,
          v14);
        if ( LOBYTE(v12[0]) )
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v13, v14);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v9 = 854LL;
            goto LABEL_14;
          }
        }
        else
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v13);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v9 = 858LL;
            goto LABEL_14;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
          1u,
          v7);
        v11 = CortanaHelpers::InvokeStoreCortanaApp_0();
        v3 = v11;
        if ( v11 < 0 )
        {
          v5 = (unsigned int)v11;
          v6 = 871LL;
          goto LABEL_21;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    }
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    v3 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x341,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  ClickNoteLogTelemetry::LongPress::~LongPress((ClickNoteLogTelemetry::LongPress *)v16);
  return v3;
}
