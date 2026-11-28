/*
 * XREFs of ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E0FC (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CDirectAccessHandlerBase *__fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
