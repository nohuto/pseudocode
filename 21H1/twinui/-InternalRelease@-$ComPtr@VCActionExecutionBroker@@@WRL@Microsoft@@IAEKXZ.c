/*
 * XREFs of ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ @ 0x101A1CC7
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecutionBroker@@@Z @ 0x101A1087 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecu.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___::_scalar_deleting_destructor_ @ 0x101A1640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___--_scala.c)
 *     ?CreateInstance@CActionExecutionBrokerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101A1A20 (-CreateInstance@CActionExecutionBrokerCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Execute@CActionExecutionBroker@@UAGJPAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x101A1AB0 (-Execute@CActionExecutionBroker@@UAGJPAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A1D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActi_ea_101A1D00.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(v1 + 8);
  }
  return result;
}
