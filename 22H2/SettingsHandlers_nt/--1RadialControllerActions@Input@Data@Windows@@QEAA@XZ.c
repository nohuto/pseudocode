/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1801946C4
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18023DFA1 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_data_Windows.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_0 @ 0x18023E724 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_18023E724.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_1 @ 0x18023EA3B (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_18023EA3B.c)
 * Callees:
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  std::vector<bool>::~vector<bool>((__int64)this + 80);
  std::vector<bool>::~vector<bool>((__int64)this + 56);
  std::vector<bool>::~vector<bool>((__int64)this + 32);
  std::vector<bool>::~vector<bool>((__int64)this);
}
