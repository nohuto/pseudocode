/*
 * XREFs of ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013AA18
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801FDB38 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddDynamicInfoForCurrentActionToBuilder(
        Microsoft::Diagnostics::EscalationWorkItemState *this,
        __int64 a2,
        __int64 a3)
{
  char **v4; // rcx
  char *v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 28) )
  {
    _o_terminate(0LL, a2, a3);
    __debugbreak();
    JUMPOUT(0x18013AA87LL);
  }
  v4 = (char **)*((_QWORD *)this + 8);
  v5[0] = (char *)L"dynamicinfo";
  v5[1] = (char *)11;
  JsonBuilder::AddValue(v4, &v6, 0, (__int64)this + 104, v5, 0xFFu, 0, 0LL);
  *(_OWORD *)((char *)this + 120) = v6;
}
