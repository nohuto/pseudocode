/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002CBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceSelected@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028FF8 (-IsDeviceSelected@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA_NAEBV-$basic_string@.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        unsigned __int8 *a2)
{
  char IsDeviceSelected; // al
  _BYTE *v3; // r10

  IsDeviceSelected = SystemSettings::Accessibility::CBrailleLogicSingleton::IsDeviceSelected(
                       (__int64)this,
                       (__int64)this + 216);
  *v3 = IsDeviceSelected ^ 1;
  return 0LL;
}
