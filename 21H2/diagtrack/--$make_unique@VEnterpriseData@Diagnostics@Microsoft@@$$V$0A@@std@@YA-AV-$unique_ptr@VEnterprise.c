/*
 * XREFs of ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180170EA0
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180177820 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017818C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACBF4 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::EnterpriseData *v3; // [rsp+30h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::EnterpriseData *)operator new(0x418uLL);
  *a1 = Microsoft::Diagnostics::EnterpriseData::EnterpriseData(v3);
  return a1;
}
