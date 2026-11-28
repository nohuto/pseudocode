/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022834C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18015F72C (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18015FA5C (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VAsi.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18015FB04 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180028314 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1788 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1958 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x180228224 (--$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1802282DC (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  __m128i v4; // rdi
  __int32 v5; // eax
  __m128i v7; // [rsp+30h] [rbp-40h] BYREF
  __m128i v8; // [rsp+40h] [rbp-30h] BYREF
  __m128i v9; // [rsp+50h] [rbp-20h] BYREF
  __m128i v10; // [rsp+60h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *(_QWORD *)(a1 + 600) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 856),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 856));
  *(_QWORD *)(a1 + 856) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 912) = *(_WORD *)(a2 + 912);
  *(_QWORD *)(a1 + 920) = *(_QWORD *)(a2 + 920);
  *(_QWORD *)(a1 + 928) = *(_QWORD *)(a2 + 928);
  *(_QWORD *)(a1 + 952) = 0LL;
  *(_QWORD *)(a1 + 960) = 0LL;
  *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 936);
  *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 952);
  *(_QWORD *)(a2 + 952) = 0LL;
  *(_QWORD *)(a2 + 960) = 7LL;
  *(_WORD *)(a2 + 936) = 0;
  *(_OWORD *)(a1 + 968) = *(_OWORD *)(a2 + 968);
  v4.m128i_i64[0] = (__int64)L"a";
  v7.m128i_i64[0] = (__int64)L"a";
  v4.m128i_i64[1] = 1LL;
  v7.m128i_i64[1] = 1LL;
  *(__m128i *)(a1 + 984) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>((__int64 *)(a1 + 8), &v8, &v7);
  *(_QWORD *)(a1 + 1000) = 0LL;
  *(_DWORD *)(a1 + 1008) = 0;
  v7.m128i_i64[0] = (__int64)L"data";
  v7.m128i_i64[1] = 4LL;
  v5 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v7);
  v7.m128i_i64[0] = a1 + 8;
  v7.m128i_i32[2] = v5;
  *(__m128i *)(a1 + 1016) = v7;
  v7 = v4;
  *(__m128i *)(a1 + 1032) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>((__int64 *)(a1 + 8), &v9, &v7);
  v7 = v4;
  *(__m128i *)(a1 + 1048) = *JsonBuilder::find<wchar_t [4],wchar_t [9],wchar_t [2]>((__int64 *)(a1 + 8), &v10, &v7);
  *(_WORD *)(a1 + 1064) = 256;
  return a1;
}
