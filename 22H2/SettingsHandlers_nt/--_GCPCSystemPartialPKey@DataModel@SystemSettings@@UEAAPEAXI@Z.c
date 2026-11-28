/*
 * XREFs of ??_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007D400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x18007D43C (--1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPCSystemPartialPKey *__fastcall SystemSettings::DataModel::CPCSystemPartialPKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemPartialPKey::~CPCSystemPartialPKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
