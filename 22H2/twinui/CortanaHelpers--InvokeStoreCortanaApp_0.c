/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x180357408
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18034FE98 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803567A0 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C34CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@AEAY0CK@$$CBG@Z @ 0x180252704 (--$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Locat.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CortanaHelpers::InvokeStoreCortanaApp_0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  v9 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    1u,
    a3);
  LODWORD(v9) = 42;
  PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const (&)[42]>(
    (unsigned int *)&v9,
    v3);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ApplicationActivationClient, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App",
           L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress",
           0LL,
           &v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 24LL;
  }
  else
  {
    v6 = 21LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"Shell\\twinui\\common\\inc\\CortanaStoreAppHelpers.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
