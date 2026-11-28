/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001FB4C
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$1 @ 0x18022D002 (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x18022D391 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _std::_Func_impl_no_alloc__lambda_6c505856dd0d7e1cbfb1215ee50d938d__void_long_::_Do_call_::_1_::dtor$1 @ 0x18022D460 (_std--_Func_impl_no_alloc__lambda_6c505856dd0d7e1cbfb1215ee50d938d__void_long_--_Do_call_--_1_--.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices_::_1_::dtor$3 @ 0x18022DF7B (_SystemSettings--Accessibility--CBrailleLogicSingleton--EnumerateInstalledDevices_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x18022DFF0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice_::_1_::dtor$3 @ 0x18022E07F (_SystemSettings--Accessibility--CBrailleLogicSingleton--ModifyDevice_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x18022E0E2 (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x180236781 (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x18023694E (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::VoicePackageInstallEventListener::Terminate_::_1_::dtor$1 @ 0x180236F85 (_SystemSettings--Speech--VoicePackageInstallEventListener--Terminate_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        char **this)
{
  std::wstring::~wstring(this + 1);
}
