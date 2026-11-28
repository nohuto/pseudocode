/*
 * XREFs of ?Release@CProximityShareOperation@@UAGKXZ @ 0x10405840
 * Callers:
 *     ?Release@CProximityShareOperation@@W3AGKXZ @ 0x10162FF0 (-Release@CProximityShareOperation@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProximityShareOperation::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Release(this);
}
