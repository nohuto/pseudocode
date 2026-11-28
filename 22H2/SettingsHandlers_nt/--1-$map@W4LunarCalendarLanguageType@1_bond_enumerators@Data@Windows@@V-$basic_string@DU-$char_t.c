/*
 * XREFs of ??1?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x1802183AC
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$0 @ 0x180242A82 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_180242A82.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@@Z @ 0x1802152FC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLight.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void std::map<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>::~map<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>()
{
  void *v0; // rcx
  _QWORD *v1; // rdi
  void *v2; // rbx

  v0 = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
  v1 = (_QWORD *)*((_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType
                 + 1);
  if ( !*((_BYTE *)v1 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>,void *>>>(
        (__int64)&Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType,
        (__int64)&Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType,
        v1[2]);
      v2 = v1;
      v1 = (_QWORD *)*v1;
      std::string::~string((__int64)v2 + 40);
      operator delete(v2);
    }
    while ( !*((_BYTE *)v1 + 25) );
    v0 = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
  }
  operator delete(v0);
}
