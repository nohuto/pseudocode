/*
 * XREFs of ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180205D08
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801082DC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180205F78 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x98uLL);
  *((_QWORD *)v2 + 1) = 0LL;
  v2[16] = 0;
  *((_QWORD *)v2 + 6) = 7LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_WORD *)v2 + 12) = 0;
  v2[56] = 0;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 7LL;
  *((_WORD *)v2 + 32) = 0;
  *((_WORD *)v2 + 48) = 28;
  *(_QWORD *)v2 = &Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::`vftable';
  *((_QWORD *)v2 + 15) = 0LL;
  *((_QWORD *)v2 + 16) = 7LL;
  *((_WORD *)v2 + 52) = 0;
  *(GUID *)(v2 + 136) = GUID_NULL;
  *a1 = v2;
  return a1;
}
