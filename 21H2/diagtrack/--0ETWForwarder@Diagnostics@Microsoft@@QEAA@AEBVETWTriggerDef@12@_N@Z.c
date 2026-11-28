/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x180086ABC
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180087EEC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x18013D450 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA-AV-$shared_p.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801EACAC (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180086974 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rcx
  char v6; // r9
  __int64 v7; // r8
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)a2 + 96);
  v5 = *((_QWORD *)a2 + 14);
  if ( *((_QWORD *)a2 + 15) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v6 = *((_BYTE *)a2 + 88);
  v7 = *((_QWORD *)a2 + 10);
  v10.m128i_i64[0] = (__int64)v3;
  v10.m128i_i64[1] = v5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (__int64)this,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)((char *)a2 + 56),
    v7,
    v6,
    &v10,
    a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  return this;
}
