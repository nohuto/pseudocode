/*
 * XREFs of InternalCleanPersistentIsolationInfo @ 0x1C01AEA54
 * Callers:
 *     InternalCleanupPersistentStore @ 0x1C01AEBBC (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AEA2C (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AF30C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AFA08 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AFB2C (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanPersistentIsolationInfo(unsigned __int16 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int i; // ebx
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v8; // [rsp+70h] [rbp-10h] BYREF
  __int64 v9; // [rsp+78h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+38h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  v10 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v9, 16, &v8, 32, 0LL, 0, 0LL, 0, &v10, 0);
  if ( (int)result >= 0 )
  {
    v5 = v10;
    for ( i = 0; i < v5; ++i )
    {
      if ( *a2 == *(_QWORD *)(v9 + 16LL * i) )
      {
        v11 = *(_QWORD *)(32LL * i + v8 + 8);
        InternalCleanPersistentAddresses(a1, &v11);
        InternalCleanPersistentRoutes(a1, &v11);
        InternalCleanPersistentNeighbors(a1, &v11);
        ModuleIdFromFamily = GetModuleIdFromFamily(a1);
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v5 = v10;
      }
    }
    NsiFreeTable(v9, v8, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
