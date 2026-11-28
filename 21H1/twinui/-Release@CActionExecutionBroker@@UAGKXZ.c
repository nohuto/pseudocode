/*
 * XREFs of ?Release@CActionExecutionBroker@@UAGKXZ @ 0x101A1D60
 * Callers:
 *     ?Release@CActionExecutionBroker@@W3AGKXZ @ 0x10154710 (-Release@CActionExecutionBroker@@W3AGKXZ.c)
 *     ?Release@CActionExecutionBroker@@W7AGKXZ @ 0x10154720 (-Release@CActionExecutionBroker@@W7AGKXZ.c)
 *     ?Release@CActionExecutionBroker@@WBM@AGKXZ @ 0x10154730 (-Release@CActionExecutionBroker@@WBM@AGKXZ.c)
 *     ?Release@CActionExecutionBroker@@WCA@AGKXZ @ 0x10154740 (-Release@CActionExecutionBroker@@WCA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CActionExecutionBroker::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(this);
}
