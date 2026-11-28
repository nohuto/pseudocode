/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004BCD4
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B1B00 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$0 @ 0x1802B6924 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::ScenarioInst_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&__GUID_&__::_1_::dtor$2 @ 0x1802B6AC1 (_std--make_shared_Microsoft--Diagnostics--ScenarioInst_std--shared_ptr_Microsoft--D_ea_1802B6AC1.c)
 * Callees:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C004 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xC0);
  }
}
