/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180090140
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18008F9D4 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C6FB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A4DA4 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  const struct DiagnosticsInfo *v9; // [rsp+28h] [rbp-39h] BYREF
  __int64 v10; // [rsp+30h] [rbp-31h] BYREF
  int v11[2]; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+44h] [rbp-1Dh]
  unsigned int v13[2]; // [rsp+48h] [rbp-19h] BYREF
  const char *v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  __int16 v16; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  _BYTE v19[24]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v22; // [rsp+C8h] [rbp+67h] BYREF

  v22 = a1;
  v15 = 0LL;
  *(_QWORD *)v13 = retaddr;
  v2 = a2;
  BYTE1(v9) = 0;
  LOBYTE(a2) = 1;
  v16 = 119;
  v14 = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  if ( (v2 & 2) == 0 )
  {
    v10 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
      0x3Fu,
      0x3Eu);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
           v18,
           &v10);
    v18 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 125LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v3,
        (int)v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      goto LABEL_7;
    }
    v7 = v10;
    LOBYTE(v9) = 0;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v19, &v22);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct DiagnosticsInfo **))(*(_QWORD *)v7 + 56LL))(
           v7,
           *(_QWORD *)(v8 + 24),
           &v9);
    v20 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 127LL;
      goto LABEL_4;
    }
    if ( (_BYTE)v9 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 72LL))(v10, (char *)&v9 + 1);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 130LL;
        goto LABEL_4;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  v4 = 0;
LABEL_7:
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (int)v11,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v13,
      v9);
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  return BYTE1(v9) != 0;
}
