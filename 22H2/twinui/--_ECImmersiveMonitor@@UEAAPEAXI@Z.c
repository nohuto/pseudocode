/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802C0C14
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z @ 0x1800EF500 (--_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802C0688 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 */

CImmersiveMonitor *__fastcall CImmersiveMonitor::`vector deleting destructor'(CImmersiveMonitor *this, char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
