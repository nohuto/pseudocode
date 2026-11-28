/*
 * XREFs of ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174484
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801738D8 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ManagedAggregatorManager *__fastcall Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  Microsoft::Diagnostics::ManagedAggregatorManager::~ManagedAggregatorManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
