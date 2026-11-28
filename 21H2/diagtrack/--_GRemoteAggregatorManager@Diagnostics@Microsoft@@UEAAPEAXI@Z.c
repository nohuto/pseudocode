/*
 * XREFs of ??_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B3E00
 * Callers:
 *     ??_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1801B3DB0 (--_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B3590 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::~RemoteAggregatorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x7C8);
  return this;
}
