/*
 * XREFs of ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180019060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(a1 - 32, a2, a3);
}
