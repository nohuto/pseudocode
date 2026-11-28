/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x18005AFC8
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005A538 (--$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x18005AAA4 (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsof.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CDB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QEAAX_NW.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this, __int64 a2)
{
  struct IPenSignalManager *v3; // rax
  int v4; // eax
  int v5; // ebx
  PenSignalSourceAdapter *v6; // rax
  PenSignalSourceAdapter *v8; // [rsp+20h] [rbp-48h] BYREF
  struct IPenSignalManager *v9[2]; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[1] = (struct IPenSignalManager *)-2LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::GetImpl'::`2'::impl,
    a2);
  if ( this )
    v3 = (PenSignalManagerImpl *)((char *)this + 104);
  else
    v3 = 0LL;
  v9[0] = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
         &v8,
         v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v6 = v8;
    v8 = 0LL;
    *((_QWORD *)this + 20) = v6;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  else
  {
    v10[0] = GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d;
    v10[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             (__int64)v10,
             1uLL);
  }
}
