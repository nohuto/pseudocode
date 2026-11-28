/*
 * XREFs of ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x180115B38
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003092C (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<_GUID>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  size_t v5; // rcx
  _QWORD *v6; // rsi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v4 = 2 * a2;
  v5 = 16 * a2;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 8) = (char *)v6 + (v3 & 0xFFFFFFFFFFFFFFF0uLL);
  result = &v6[v4];
  *(_QWORD *)(a1 + 16) = &v6[v4];
  return result;
}
