/*
 * XREFs of ?GetProducerId@TimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TimeTriggerDef::GetProducerId(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::TimeTriggerDef::k_staticProducerString);
  return a2;
}
