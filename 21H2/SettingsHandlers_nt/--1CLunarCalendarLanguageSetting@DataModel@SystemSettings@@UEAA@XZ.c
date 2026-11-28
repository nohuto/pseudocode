/*
 * XREFs of ??1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D9F0C
 * Callers:
 *     ??_ECLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D9ED0 (--_ECLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@@Z @ 0x1800DAFD0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumera.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::~CLunarCalendarLanguageSetting(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rcx
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 40);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  wil::cloud_store::~cloud_store((SystemSettings::DataModel::CLunarCalendarLanguageSetting *)((char *)this + 264));
  v3 = (_QWORD *)*((_QWORD *)this + 31);
  v4 = (_QWORD *)v3[1];
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,void *>>>(
        (char *)this + 248,
        (char *)this + 248,
        v4[2]);
      v5 = v4;
      v4 = (_QWORD *)*v4;
      operator delete(v5);
    }
    while ( !*((_BYTE *)v4 + 25) );
    v3 = (_QWORD *)*((_QWORD *)this + 31);
  }
  operator delete(v3);
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
