/*
 * XREFs of ??_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180187BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180187C2C (--1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *__fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::~CFindMyPenInvalidLocationHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
