/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QAEJXZ @ 0x10115817
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10115783 (--$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10148E69 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QAEX_NW4.c)
 *     ?CreatePenSignalSourceAdapter@@YGJPAUIPenSignalManager@@PAPAUIUnknown@@@Z @ 0x10355062 (-CreatePenSignalSourceAdapter@@YGJPAUIPenSignalManager@@PAPAUIUnknown@@@Z.c)
 */

void *__thiscall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  void *PenSignalSourceAdapter; // eax
  void *v3; // esi
  struct IPenSignalManager *v5; // [esp+0h] [ebp-24h]
  unsigned int v6; // [esp+0h] [ebp-24h]
  struct IUnknown **v7; // [esp+4h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-20h]
  GUID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsage(1, this, this);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 21);
  PenSignalSourceAdapter = (void *)CreatePenSignalSourceAdapter(v5, v7);
  v3 = PenSignalSourceAdapter;
  if ( (int)PenSignalSourceAdapter >= 0 )
  {
    v9 = _GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d;
    v10 = 0;
    v11 = 0;
    return (void *)CImmersiveShellComponent::RegisterServiceInformation(
                     (PenSignalManagerImpl *)((char *)this + 20),
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
                     1u);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      PenSignalSourceAdapter,
      v6,
      v8,
      v9.Data1);
    return v3;
  }
}
