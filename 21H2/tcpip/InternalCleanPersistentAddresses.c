/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1C01AF42C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AEB74 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AECDC (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C01AEB4C (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // r15
  int *v6; // rdi
  unsigned int v7; // edx
  unsigned int i; // ebx
  unsigned int v10; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+18h] BYREF
  int v12; // [rsp+C8h] [rbp+20h] BYREF
  int v13; // [rsp+CCh] [rbp+24h]

  v11 = 0LL;
  v2 = 16;
  v10 = 0;
  v12 = 8;
  v13 = 10;
  v4 = 2LL;
  if ( a1 != 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v6 = &v12;
  do
  {
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                ModuleIdFromFamily,
                (unsigned int)*v6,
                &v11,
                v2,
                0LL,
                0,
                0LL,
                0,
                0LL,
                0,
                &v10,
                0) >= 0 )
    {
      v7 = v10;
      for ( i = 0; i < v7; ++i )
      {
        if ( *a2 == *(_QWORD *)(v11 + i * v2) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v10;
        }
      }
      NsiFreeTable(v11, 0LL, 0LL, 0LL);
    }
    ++v6;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
