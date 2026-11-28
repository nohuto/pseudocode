/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801466A4
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser___::vector_Microsoft::Diagnostics::XboxUser_std::allocator_Microsoft::Diagnostics::XboxUser____::_1_::dtor$0 @ 0x1802BDCEE (_std--vector_Microsoft--Diagnostics--XboxUser_std--allocator_Microsoft--Diagnostics_ea_1802BDCEE.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18001D314 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::XboxUser>>(
        char ***a1)
{
  char **v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::pair<std::wstring,long>>::_Tidy(v1);
}
