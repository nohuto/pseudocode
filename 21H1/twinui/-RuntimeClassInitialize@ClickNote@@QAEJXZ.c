/*
 * XREFs of ?RuntimeClassInitialize@ClickNote@@QAEJXZ @ 0x101154C7
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10115433 (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10148E69 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QAEX_NW4.c)
 *     ?CreatePenEventsAdapter@@YGJPAUIClickNote@@PAPAUIUnknown@@@Z @ 0x10352742 (-CreatePenEventsAdapter@@YGJPAUIClickNote@@PAPAUIUnknown@@@Z.c)
 */

void *__thiscall ClickNote::RuntimeClassInitialize(ClickNote *this)
{
  void *PenEventsAdapter; // eax
  void *v3; // esi
  struct IClickNote *v5; // [esp+0h] [ebp-24h]
  unsigned int v6; // [esp+0h] [ebp-24h]
  struct IUnknown **v7; // [esp+4h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-20h]
  GUID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsage(1, this, this);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 24);
  PenEventsAdapter = (void *)CreatePenEventsAdapter(v5, v7);
  v3 = PenEventsAdapter;
  if ( (int)PenEventsAdapter >= 0 )
  {
    v9 = _GUID_f9fe368b_8033_43a5_9e71_17f6f5385832;
    v10 = 0;
    v11 = 0;
    return (void *)CImmersiveShellComponent::RegisterServiceInformation(
                     (ClickNote *)((char *)this + 20),
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
                     1u);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      257,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      PenEventsAdapter,
      v6,
      v8,
      v9.Data1);
    return v3;
  }
}
