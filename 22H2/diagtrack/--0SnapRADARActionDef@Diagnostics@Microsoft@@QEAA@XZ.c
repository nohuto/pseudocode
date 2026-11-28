/*
 * XREFs of ??0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180296780
 * Callers:
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180205A44 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180205F78 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::SnapRADARActionDef *__fastcall Microsoft::Diagnostics::SnapRADARActionDef::SnapRADARActionDef(
        Microsoft::Diagnostics::SnapRADARActionDef *this)
{
  Microsoft::Diagnostics::SnapRADARActionDef *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_WORD *)this + 48) = 18;
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapRADARActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  return result;
}
