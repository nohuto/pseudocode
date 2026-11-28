/*
 * XREFs of _wil::cloud_store::validate_cloud_store_data_reference_Windows::Data::Notifications::QuietHoursSettings__::_1_::dtor$3 @ 0x1800DD6C4
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018D918 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::validate_cloud_store_data_reference_Windows::Data::Notifications::QuietHoursSettings__::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::cloud_store::validated_data_reference::~validated_data_reference(*(wil::cloud_store::validated_data_reference **)(a2 + 64));
  }
}
