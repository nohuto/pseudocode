/*
 * XREFs of ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UAGKXZ @ 0x101C4BF0
 * Callers:
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W3AGKXZ @ 0x10156FC0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7AGKXZ @ 0x10156FD0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7AGKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBM@AGKXZ @ 0x10156FE0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBM@AGKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGKXZ @ 0x10156FF0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WEM@AGKXZ @ 0x10157000 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WEM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::Release(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::Release(this);
}
