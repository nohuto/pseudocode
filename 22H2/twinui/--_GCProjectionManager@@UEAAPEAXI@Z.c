/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x180343034
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z @ 0x1800F2010 (--_ECProjectionManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x180342C38 (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
