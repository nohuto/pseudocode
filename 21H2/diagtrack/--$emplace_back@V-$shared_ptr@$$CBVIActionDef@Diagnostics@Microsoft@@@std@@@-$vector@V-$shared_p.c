/*
 * XREFs of ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x18011FD30
 * Callers:
 *     ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18011FC80 (-GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801E2B34 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E3030 (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E4950 (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E4A7C (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E4D84 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E4FC4 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E5310 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E571C (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801FCF44 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int64 result; // rax

  v3 = a1[1];
  if ( a1[2] == v3 )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
             a1,
             (char *)v3,
             a2);
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)v3 = *a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  result = a1[1];
  a1[1] = result + 16;
  return result;
}
