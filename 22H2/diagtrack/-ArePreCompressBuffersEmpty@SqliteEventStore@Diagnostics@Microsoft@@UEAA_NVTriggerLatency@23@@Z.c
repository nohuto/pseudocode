/*
 * XREFs of ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x18012F040
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x18012F090 (-CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  __int64 v4; // rdx
  char v5; // bl

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  LOBYTE(v4) = a2;
  v5 = Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(*(_QWORD *)(a1 + 104), v4);
  std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 8));
  return v5;
}
