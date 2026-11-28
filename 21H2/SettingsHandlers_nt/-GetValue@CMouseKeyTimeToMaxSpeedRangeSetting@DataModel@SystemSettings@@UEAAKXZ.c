/*
 * XREFs of ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800626B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *, const WCHAR *, SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  return 600 - *((_DWORD *)this + 76) / 0xAu;
}
