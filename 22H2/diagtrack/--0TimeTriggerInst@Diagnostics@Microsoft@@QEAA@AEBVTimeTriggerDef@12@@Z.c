/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180238420
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801EFBC4 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1958 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FC024 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 75) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((Microsoft::Diagnostics::TimeTriggerInst *)((char *)this + 856), a2);
  *((_QWORD *)this + 107) = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  *((_BYTE *)this + 912) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 913) = *((_BYTE *)a2 + 57);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 116) = *((_QWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 936) = *((_OWORD *)a2 + 5);
  *(GUID *)((char *)this + 952) = GUID_NULL;
  *((_QWORD *)this + 121) = 0LL;
  *((_BYTE *)this + 593) |= 0x40u;
  *((_WORD *)this + 138) = 1;
  *((_WORD *)this + 139) = 1;
  return this;
}
