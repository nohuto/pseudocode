/*
 * XREFs of ?SerializeMapToRegistry@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@_N@Z @ 0x180236F2C
 * Callers:
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EBEA8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFA38 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18022EC88 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::SerializeMapToRegistry(
        Microsoft::Diagnostics::ForwarderMap *this,
        HKEY *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  Microsoft::Diagnostics::ETWForwarder *v5; // rcx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD **)this;
  v4 = **(_QWORD ***)this;
  v6 = v4;
  while ( v4 != v2 )
  {
    v5 = (Microsoft::Diagnostics::ETWForwarder *)v4[8];
    if ( !*((_BYTE *)v5 + 8) )
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(v5, a2, 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v6);
    v4 = v6;
  }
}
