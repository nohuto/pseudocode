/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__ @ 0x180003B40
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_notificationTimeoutResourceIdPrefix__()
{
  std::wstring::assign(&qword_180344908, L"SystemSettings_Accessibility_Braille_NotificationTimeout_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_notificationTimeoutResourceIdPrefix__);
}
