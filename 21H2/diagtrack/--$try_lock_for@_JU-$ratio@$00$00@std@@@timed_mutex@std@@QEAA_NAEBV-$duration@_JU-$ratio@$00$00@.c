/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18015A130
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x18015AB04 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015BA4C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015BBD8 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180079104 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180079200 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

char __fastcall std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = std::chrono::steady_clock::now(&v4);
  return std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
           (std::_Mutex_base *)&g_serviceControlHandlerMutex,
           *v2 + 2000000000LL);
}
