/*
 * XREFs of ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Z @ 0x101C4F91
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YGJPAPAVCActionArgs@Actions@ApplicationModel@Windows@@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@56@$$QAPAUIActionActivationInfo@456@@Z @ 0x101BEB5C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUI.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 */

int __thiscall Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(
        HSTRING *this,
        HSTRING a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  int result; // eax
  enum AgileReferenceOptions v6; // ecx
  enum AgileReferenceOptions v7; // ecx

  result = Microsoft::WRL::Wrappers::HString::Set(this + 6, &a2);
  if ( result >= 0 )
  {
    result = AgileGitPtr::Initialize((AgileGitPtr *)(this + 9), v6, &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
    if ( result >= 0 )
      return AgileGitPtr::Initialize((AgileGitPtr *)(this + 10), v7, &_GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, a4);
  }
  return result;
}
