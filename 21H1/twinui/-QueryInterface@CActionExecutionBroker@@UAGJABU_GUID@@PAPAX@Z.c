/*
 * XREFs of ?QueryInterface@CActionExecutionBroker@@UAGJABU_GUID@@PAPAX@Z @ 0x101A1CE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10154690 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExe.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x101546A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_101546A0.c)
 *     ?QueryInterface@CActionExecutionBroker@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x101546B0 (-QueryInterface@CActionExecutionBroker@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CActionExecutionBroker@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x101546C0 (-QueryInterface@CActionExecutionBroker@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@123@ABU_GUID@@PAPAX@Z @ 0x101A0DCA (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecution.c)
 */

int __stdcall CActionExecutionBroker::QueryInterface(CActionExecutionBroker *this, const struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>>(
           (int)this,
           (int)a2,
           a3);
}
