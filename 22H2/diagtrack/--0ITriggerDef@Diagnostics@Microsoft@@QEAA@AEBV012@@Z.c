/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1958
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A18DC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022834C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180238420 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::ITriggerDef *__fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
        Microsoft::Diagnostics::ITriggerDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::wstring((__int64)this + 16, (__int64)a2 + 16);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  return this;
}
