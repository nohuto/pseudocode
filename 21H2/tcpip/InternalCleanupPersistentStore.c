/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C01AECDC
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C01A3D14 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AEB4C (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEB74 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AF42C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AFB28 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AFC4C (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v3; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  v3 = a1;
  if ( !a2 || (_WORD)a1 != 2 && (_WORD)a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(v3, a2);
  InternalCleanPersistentNeighbors(v3, a2);
  InternalCleanPersistentIsolationInfo(v3, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(v3);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
