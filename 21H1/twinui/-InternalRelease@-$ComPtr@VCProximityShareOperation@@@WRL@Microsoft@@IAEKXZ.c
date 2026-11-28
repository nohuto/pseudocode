/*
 * XREFs of ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IAEKXZ @ 0x10405671
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProximityShareOperation@@AAU_GUID@@$$QAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1040528A (--$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@Applic.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x104057E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShar_ea_104057E0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Release(v1 + 8);
  }
  return result;
}
