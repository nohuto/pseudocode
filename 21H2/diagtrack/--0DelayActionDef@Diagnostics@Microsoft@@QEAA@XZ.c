/*
 * XREFs of ??0DelayActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180289FEC
 * Callers:
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180206818 (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180207078 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::DelayActionDef *__fastcall Microsoft::Diagnostics::DelayActionDef::DelayActionDef(
        Microsoft::Diagnostics::DelayActionDef *this)
{
  Microsoft::Diagnostics::DelayActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 1;
  *(_QWORD *)this = &Microsoft::Diagnostics::DelayActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  return result;
}
