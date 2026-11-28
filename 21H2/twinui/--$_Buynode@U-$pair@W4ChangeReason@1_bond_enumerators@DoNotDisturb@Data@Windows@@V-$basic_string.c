/*
 * XREFs of ??$_Buynode@U?$pair@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x1800E334C
 * Callers:
 *     ??A?$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@Z @ 0x1800E4BA4 (--A-$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x1800E4DD8 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18021ED3C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>::_Buynode<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string>>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h]

  v4 = std::_Tree_buy<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>::_Buynode0(&Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
  *(_WORD *)(v4 + 24) = 0;
  *(_DWORD *)(v4 + 32) = *a2;
  std::string::string(v4 + 40, a2 + 2);
  return v4;
}
