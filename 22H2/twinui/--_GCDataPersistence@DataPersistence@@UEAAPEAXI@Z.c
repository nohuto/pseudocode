/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801E4C94
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z @ 0x1800EBB70 (--_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801E4B00 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 */

DataPersistence::CDataPersistence *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(
        DataPersistence::CDataPersistence *this,
        char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
