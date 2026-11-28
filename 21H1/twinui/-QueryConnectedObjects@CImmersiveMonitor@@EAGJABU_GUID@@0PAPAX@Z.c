/*
 * XREFs of ?QueryConnectedObjects@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100B8E70
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0 (-QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910 (-QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z.c)
 */

int __stdcall CImmersiveMonitor::QueryConnectedObjects(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService(this + 1, a2, a3, a4);
}
