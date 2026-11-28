/*
 * XREFs of ??_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180158C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x180158B80 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::DelayedProgressDisplayer *__fastcall SystemSettings::DataModel::DelayedProgressDisplayer::`scalar deleting destructor'(
        SystemSettings::DataModel::DelayedProgressDisplayer *this,
        char a2)
{
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
