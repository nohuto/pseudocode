/*
 * XREFs of ?get_IsEnabled@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800694C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 62) != 0;
  return 0LL;
}
