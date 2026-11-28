/*
 * XREFs of ?QueryConnectedObjects@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100B88F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910 (-QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::QueryConnectedObjects(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this + 4), a2, a3, a4);
}
