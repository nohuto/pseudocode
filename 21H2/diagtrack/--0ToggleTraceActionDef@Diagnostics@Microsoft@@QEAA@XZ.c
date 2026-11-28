/*
 * XREFs of ??0ToggleTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801092E8
 * Callers:
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180109228 (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180207078 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ToggleTraceActionDef *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToggleTraceActionDef(
        Microsoft::Diagnostics::ToggleTraceActionDef *this)
{
  Microsoft::Diagnostics::ToggleTraceActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 30;
  *(_QWORD *)this = &Microsoft::Diagnostics::ToggleTraceActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((GUID *)this + 7) = GUID_NULL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  return result;
}
