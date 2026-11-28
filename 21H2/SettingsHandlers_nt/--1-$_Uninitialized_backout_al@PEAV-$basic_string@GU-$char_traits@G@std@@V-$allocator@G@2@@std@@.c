/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003B28C
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData_::_1_::dtor$5 @ 0x18022D4F0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--InitializeSerialPortData_--_1_--dtor$5.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstall_::_1_::dtor$2 @ 0x1802367DF (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstall_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1802368B1 (_SystemSettings--Speech--VoicePackageInstallEventListener--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::wstring *>::~_Uninitialized_backout_al<std::wstring *,std::allocator<std::wstring>>(
        char ***a1)
{
  char **v1; // rdi
  char **i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 4 )
    std::wstring::~wstring(i);
}
