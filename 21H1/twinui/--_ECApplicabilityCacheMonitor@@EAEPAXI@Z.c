/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EAEPAXI@Z @ 0x101B4150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicabilityCacheMonitor@@EAE@XZ @ 0x101B40F5 (--1CApplicabilityCacheMonitor@@EAE@XZ.c)
 */

CApplicabilityCacheMonitor *__thiscall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
