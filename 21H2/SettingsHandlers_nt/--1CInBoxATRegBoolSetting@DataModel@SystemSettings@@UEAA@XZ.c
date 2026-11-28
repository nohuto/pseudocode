/*
 * XREFs of ??1CInBoxATRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800496BC
 * Callers:
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$3 @ 0x180230276 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSetting_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting_::_1_::dtor$0 @ 0x1802330F4 (_SystemSettings--DataModel--CNarratorReadingWithIntentBoolSetting--CNarratorReadingWithIntentBoo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::~CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
}
