/*
 * XREFs of ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18002E2A0
 * Callers:
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180217BBC (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180254B54 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18002E300 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::lock(__int64 a1)
{
  std::unique_lock<std::recursive_mutex>::_Validate();
  std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
  *(_BYTE *)(a1 + 8) = 1;
}
