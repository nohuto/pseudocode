/*
 * XREFs of ??_ECPCSystemProductId@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007D880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ @ 0x18007D8BC (--1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPCSystemProductId *__fastcall SystemSettings::DataModel::CPCSystemProductId::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemProductId *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProductId::~CPCSystemProductId(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
