/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18019B764
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps_::_1_::dtor$1 @ 0x18023E131 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateCust_ea_18023E131.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x180031D5C (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        char ****a1)
{
  char ***v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(v1);
}
