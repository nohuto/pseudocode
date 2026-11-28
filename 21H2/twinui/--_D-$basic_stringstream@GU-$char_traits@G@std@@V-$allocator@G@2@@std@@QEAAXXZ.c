/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180211078
 * Callers:
 *     _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800C7D60 (_lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator().c)
 *     __lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator()_::_1_::dtor$0 @ 0x1800C7E65 (__lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator()_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x180214596 (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x1802178BF (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     DumpSettingsDataIfEnabled @ 0x180276930 (DumpSettingsDataIfEnabled.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x180276C7A (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x180276C92 (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18020F3A0 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
