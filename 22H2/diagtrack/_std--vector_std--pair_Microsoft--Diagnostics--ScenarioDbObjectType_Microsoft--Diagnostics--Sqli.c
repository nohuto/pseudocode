/*
 * XREFs of _std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch$2 @ 0x1802CB425
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@0AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1801F3F9C (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 */

void __fastcall __noreturn std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
    *(struct sqlite3_stmt **)(a2 + 112),
    *(struct sqlite3_stmt **)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), (const struct std::nothrow_t *)(24LL * *(_QWORD *)(a2 + 120)));
  throw;
}
