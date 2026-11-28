/*
 * XREFs of ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180175174
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180176418 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173FE8 (--1ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::UtcManagedHostApiManager::`scalar deleting destructor'(void **this)
{
  Microsoft::Diagnostics::ApiServer::~ApiServer(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
