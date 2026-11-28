/*
 * XREFs of ?RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@@Z @ 0x1801AA458
 * Callers:
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180175990 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800AED5C (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AEEC4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Agent::RegisterScenarioObjectRequest(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // rcx
  __int64 v5; // rdx
  _BYTE v6[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[56]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (struct _Mtx_internal_imp_t *)(a1 + 296));
  if ( *(_QWORD *)(a1 + 432) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x332,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0x800700B7LL);
    __debugbreak();
  }
  v8 = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  if ( v4 )
    v8 = (**v4)(v4, v7);
  std::_Func_class<void,long>::_Swap((__int64)v7, a1 + 376);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v5);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
