/*
 * XREFs of ??1Metadata@bond@@QEAA@XZ @ 0x18020BADC
 * Callers:
 *     _bond::StructDef::StructDef_::_1_::dtor$0 @ 0x180242BF8 (_bond--StructDef--StructDef_--_1_--dtor$0.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$8 @ 0x180242C84 (_bond--StructDef--StructDef_--_1_--dtor$8.c)
 *     _bond::reflection::MetadataInit_::_1_::dtor$0 @ 0x180243F40 (_bond--reflection--MetadataInit_--_1_--dtor$0.c)
 *     _bond::reflection::MetadataInit_::_1_::dtor$0_0 @ 0x180244061 (_bond--reflection--MetadataInit_--_1_--dtor$0_0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18020C084 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::Metadata::~Metadata(bond::Metadata *this)
{
  std::wstring::~wstring((char **)this + 18);
  std::string::~string((__int64)this + 112);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (char *)this + 64,
    (char *)this + 64,
    *(_QWORD *)(*((_QWORD *)this + 8) + 8LL));
  operator delete(*((void **)this + 8));
  std::string::~string((__int64)this + 32);
  std::string::~string((__int64)this);
}
