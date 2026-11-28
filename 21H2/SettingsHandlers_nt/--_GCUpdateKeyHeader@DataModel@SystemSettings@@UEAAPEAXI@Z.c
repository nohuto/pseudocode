/*
 * XREFs of ??_GCUpdateKeyHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007CD00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18007CD3C (--1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CUpdateKeyHeader *__fastcall SystemSettings::DataModel::CUpdateKeyHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        char a2)
{
  SystemSettings::DataModel::CUpdateKeyHeader::~CUpdateKeyHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
