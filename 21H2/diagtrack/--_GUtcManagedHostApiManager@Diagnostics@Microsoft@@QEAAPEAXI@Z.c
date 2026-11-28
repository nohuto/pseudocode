/*
 * XREFs of ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801748A4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173718 (--1ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::UtcManagedHostApiManager::`scalar deleting destructor'(void **this)
{
  Microsoft::Diagnostics::ApiServer::~ApiServer(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
