/*
 * XREFs of ?PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18029EC70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1802199B8 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180219A78 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::PreExecutionChecks(
        __int64 a1,
        __int64 a2,
        _WORD **a3)
{
  const unsigned __int64 *v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _WORD *i; // rax
  struct _Mtx_internal_imp_t *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (const unsigned __int64 *)(a1 + 104);
  v9[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_180394D60 + 1) + 2);
  v9[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180394D60 + 1) + 272);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(v9, (unsigned __int64 *)(a1 + 104)) )
  {
    v5 = -2017124349;
    v6 = 38LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v9, v3) )
  {
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( *i == 24 || *i == 30 )
        return 0LL;
    }
    v5 = -2017128435;
    v6 = 58LL;
    goto LABEL_3;
  }
  return 0LL;
}
