/*
 * XREFs of ??_GCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180065A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800657BC (--1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting::~CSlowKeysDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
