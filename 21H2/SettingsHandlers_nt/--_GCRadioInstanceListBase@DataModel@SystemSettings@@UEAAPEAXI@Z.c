/*
 * XREFs of ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180159EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180159E40 (--1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CRadioInstanceListBase::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
