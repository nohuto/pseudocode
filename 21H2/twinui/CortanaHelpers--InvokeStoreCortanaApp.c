/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp @ 0x180254E64
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B1AE0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C38F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@AEAY0CK@$$CBG@Z @ 0x180254654 (--$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Locat.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CortanaHelpers::InvokeStoreCortanaApp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    1u,
    a3);
  v10 = 42;
  PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const (&)[42]>(&v10, v4);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_ApplicationActivationClient, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App",
           a1,
           0LL,
           &v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 24LL;
  }
  else
  {
    v7 = 21LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"Shell\\twinui\\common\\inc\\CortanaStoreAppHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v6;
}
