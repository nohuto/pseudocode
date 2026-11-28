/*
 * XREFs of ?Release@CActionArgs@Actions@ApplicationModel@Windows@@UAGKXZ @ 0x101C4BA0
 * Callers:
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@W3AGKXZ @ 0x10156EA0 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@WCM@AGKXZ @ 0x10156EB0 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@WCM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall Windows::ApplicationModel::Actions::CActionArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::Release(this);
}
