/*
 * XREFs of ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QAEXPAVCActionExecutionBroker@@@Z @ 0x101A1921
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecutionBroker@@@Z @ 0x101A1087 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActionExecu.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A1D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActi_ea_101A1D00.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(_DWORD *this, int a2)
{
  int result; // eax

  if ( *this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(*this + 8);
  result = a2;
  *this = a2;
  return result;
}
