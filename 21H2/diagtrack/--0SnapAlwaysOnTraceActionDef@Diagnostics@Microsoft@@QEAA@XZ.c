/*
 * XREFs of ??0SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801091D0
 * Callers:
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18010909C (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180207078 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *__fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::SnapAlwaysOnTraceActionDef(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this)
{
  Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 17;
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 56) = 0;
  *((_BYTE *)this + 114) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  return result;
}
