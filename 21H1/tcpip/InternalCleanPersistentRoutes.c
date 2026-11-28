/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C01AFB2C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEA54 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AEBBC (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AEA2C (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int i; // ebx
  __int64 v9; // rax
  unsigned int v10; // [rsp+90h] [rbp+8h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  v11 = 0LL;
  v2 = 48;
  v10 = 0;
  if ( a1 != 2 )
    v2 = 72;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v11, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v10, 0);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    for ( i = 0; i < v7; ++i )
    {
      v9 = 24LL;
      if ( a1 != 2 )
        v9 = 40LL;
      if ( *a2 == *(_QWORD *)(v9 + v11 + i * v2) )
      {
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v7 = v10;
      }
    }
    NsiFreeTable(v11, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
