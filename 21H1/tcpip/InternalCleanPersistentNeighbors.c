/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1C01AFA08
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEA54 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AEBBC (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AEA2C (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int i; // ebx
  unsigned int v8; // [rsp+90h] [rbp+8h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = 24;
  v8 = 0;
  if ( a1 != 2 )
    v2 = 32;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL, &v9, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v8, 0);
  if ( (int)result >= 0 )
  {
    v6 = v8;
    for ( i = 0; i < v6; ++i )
    {
      if ( *a2 == *(_QWORD *)(v9 + i * v2) )
      {
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v6 = v8;
      }
    }
    NsiFreeTable(v9, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
