/*
 * XREFs of ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x18016A214
 * Callers:
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180039728 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(_QWORD *a1, char a2)
{
  std::_Mutex_base *v4; // rdi
  __int64 v5; // rbx

  v4 = (std::_Mutex_base *)(a1 + 41);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 41));
  if ( a2 == 2 )
    v5 = ++a1[53];
  else
    v5 = ++a1[52];
  std::_Mutex_base::unlock(v4);
  return v5;
}
