/*
 * XREFs of __tailMerge_uiautomationcore_dll @ 0x10128259
 * Callers:
 *     __imp_load__UiaReturnRawElementProvider@16 @ 0x1012824F (__imp_load__UiaReturnRawElementProvider@16.c)
 *     __imp_load__UiaHostProviderFromHwnd@8 @ 0x1012826A (__imp_load__UiaHostProviderFromHwnd@8.c)
 *     __imp_load__UiaRaiseAutomationEvent@8 @ 0x10128274 (__imp_load__UiaRaiseAutomationEvent@8.c)
 *     __imp_load__UiaRaiseAutomationPropertyChangedEvent@40 @ 0x1012827E (__imp_load__UiaRaiseAutomationPropertyChangedEvent@40.c)
 *     __imp_load__UiaRaiseNotificationEvent@20 @ 0x10128288 (__imp_load__UiaRaiseNotificationEvent@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_uiautomationcore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_UIAutomationCore_DLL, a1);
  return Helper2(a3, a2);
}
