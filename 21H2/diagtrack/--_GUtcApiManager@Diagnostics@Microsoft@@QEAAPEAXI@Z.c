/*
 * XREFs of ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801747F8
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173C30 (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x3F0);
  return this;
}
