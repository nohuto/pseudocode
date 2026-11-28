/*
 * XREFs of ??1?$lambda_call@V_lambda_4e4a579d3e2b4e73c1a994d61d500ead_@@@details@wil@@QEAA@XZ @ 0x180173BE4
 * Callers:
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$3 @ 0x1802C3468 (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_1802C3468.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall wil::details::lambda_call<_lambda_4e4a579d3e2b4e73c1a994d61d500ead_>::~lambda_call<_lambda_4e4a579d3e2b4e73c1a994d61d500ead_>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (__int64)*(&xmmword_180392DD0 + 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (Microsoft::Diagnostics::AgentManager *)((char *)*(&xmmword_180392DD0 + 1) + 296));
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v1 + 376, v2);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
}
