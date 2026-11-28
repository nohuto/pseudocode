/*
 * XREFs of ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x1801E6AC8
 * Callers:
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801ED7E4 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801ED904 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ?TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggingActionTracking@23@@Z @ 0x18021CE28 (-TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggi.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        __int64 a1,
        struct _Mtx_internal_imp_t *a2)
{
  int v3; // eax
  char v4; // dl

  *(_QWORD *)a1 = a2;
  v3 = _Mtx_trylock(a2);
  v4 = 0;
  if ( !v3 )
    goto LABEL_4;
  if ( v3 != 3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
LABEL_4:
    v4 = 1;
  }
  *(_BYTE *)(a1 + 8) = v4;
  return a1;
}
