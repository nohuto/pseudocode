/*
 * XREFs of ??1?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAA@XZ @ 0x18013C78C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$2 @ 0x1802BBF02 (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<wil::FailureInfo>::~vector<wil::FailureInfo>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(144 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 144LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
