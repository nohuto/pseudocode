/*
 * XREFs of ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174298
 * Callers:
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173568 (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E478 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EscalationEngine *__fastcall Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0x238);
  return this;
}
