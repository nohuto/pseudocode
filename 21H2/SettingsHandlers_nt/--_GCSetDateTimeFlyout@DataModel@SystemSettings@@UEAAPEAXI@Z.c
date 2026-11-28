/*
 * XREFs of ??_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DF260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF144 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CSetDateTimeFlyout *__fastcall SystemSettings::DataModel::CSetDateTimeFlyout::`scalar deleting destructor'(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        char a2)
{
  SystemSettings::DataModel::CSetDateTimeFlyout::~CSetDateTimeFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
