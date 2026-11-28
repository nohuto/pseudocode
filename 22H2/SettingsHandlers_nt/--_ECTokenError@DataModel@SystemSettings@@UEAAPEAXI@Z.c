/*
 * XREFs of ??_ECTokenError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007C790
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C7CC (--1CTokenError@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CTokenError *__fastcall SystemSettings::DataModel::CTokenError::`vector deleting destructor'(
        SystemSettings::DataModel::CTokenError *this,
        char a2)
{
  SystemSettings::DataModel::CTokenError::~CTokenError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
