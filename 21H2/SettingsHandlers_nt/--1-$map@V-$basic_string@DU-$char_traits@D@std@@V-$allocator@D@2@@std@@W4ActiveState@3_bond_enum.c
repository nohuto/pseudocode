/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x180215B00
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$21 @ 0x180243CD2 (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initia_ea_180243CD2.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___name_to_value_ActiveState__ @ 0x180246FF0 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_atexit_destructor_fo.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@@Z @ 0x180216828 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180216828.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void std::map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>::~map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>()
{
  void *v0; // rcx
  _QWORD *v1; // rdi
  void *v2; // rbx

  v0 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  v1 = (_QWORD *)*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                 + 1);
  if ( !*((_BYTE *)v1 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,void *>>>(
        &Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState,
        &Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState,
        v1[2]);
      v2 = v1;
      v1 = (_QWORD *)*v1;
      std::string::~string((__int64)v2 + 32);
      operator delete(v2);
    }
    while ( !*((_BYTE *)v1 + 25) );
    v0 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  }
  operator delete(v0);
}
