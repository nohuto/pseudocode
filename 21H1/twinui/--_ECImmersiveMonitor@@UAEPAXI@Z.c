/*
 * XREFs of ??_ECImmersiveMonitor@@UAEPAXI@Z @ 0x102D72F4
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WCI@AEPAXI@Z @ 0x1015DDD0 (--_ECImmersiveProxyMonitor@@WCI@AEPAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UAE@XZ @ 0x102D6DD8 (--1CImmersiveProxyMonitor@@UAE@XZ.c)
 */

CImmersiveMonitor *__thiscall CImmersiveMonitor::`vector deleting destructor'(CImmersiveMonitor *this, char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
