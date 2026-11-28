/*
 * XREFs of ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174B3C
 * Callers:
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173DE8 (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180176418 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015FD10 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(this);
  operator delete(this, (const struct std::nothrow_t *)0x1D50);
  return this;
}
