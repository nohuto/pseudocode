/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18003B6C0
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData_::_1_::dtor$4 @ 0x18022BF3E (_SystemSettings--Accessibility--CBrailleLogicSingleton--InitializeSerialPortData_--_1_--dtor$4.c)
 *     _SystemSettings::Speech::AddVoicesAction::Invoke_::_1_::dtor$2 @ 0x180235143 (_SystemSettings--Speech--AddVoicesAction--Invoke_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstall_::_1_::dtor$1 @ 0x180235215 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstall_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::wstring>::_Tidy(v1);
}
