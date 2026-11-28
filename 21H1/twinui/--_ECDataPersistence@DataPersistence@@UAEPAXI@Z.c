/*
 * XREFs of ??_ECDataPersistence@DataPersistence@@UAEPAXI@Z @ 0x10229767
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WCE@AEPAXI@Z @ 0x1015A120 (--_ECDataPersistence@DataPersistence@@WCE@AEPAXI@Z.c)
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UAE@XZ @ 0x10229637 (--1CDataPersistence@DataPersistence@@UAE@XZ.c)
 */

DataPersistence::CDataPersistence *__thiscall DataPersistence::CDataPersistence::`vector deleting destructor'(
        DataPersistence::CDataPersistence *this,
        char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
