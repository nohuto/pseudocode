/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@PEAX@2@@Z @ 0x1800E4BDC
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@PEAX@2@@Z @ 0x1800E4BDC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator_ea_1800E4BDC.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x1800E4D90 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_1800E4D90.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@PEAX@2@@Z @ 0x1800E4BDC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator_ea_1800E4BDC.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rbx
  _QWORD *v3; // rdi

  v2 = a2;
  v3 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>,0>>::_Erase(
        &Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason,
        v3[2]);
      v3 = (_QWORD *)*v3;
      std::string::~string((__int64)v2 + 32);
      operator delete(v2);
      v2 = v3;
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
}
