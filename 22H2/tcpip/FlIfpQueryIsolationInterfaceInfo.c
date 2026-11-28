/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo @ 0x1C01A2DA8
 * Callers:
 *     FlIfStart @ 0x1C01A29C0 (FlIfStart.c)
 * Callees:
 *     FlIfpAllocateIsolationInterface @ 0x1C01A2AD0 (FlIfpAllocateIsolationInterface.c)
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  unsigned int v3; // [rsp+90h] [rbp+20h] BYREF
  __int64 v4; // [rsp+98h] [rbp+28h] BYREF
  __int64 v5; // [rsp+A0h] [rbp+30h] BYREF

  v0 = 0;
  v5 = 0LL;
  v4 = 0LL;
  v3 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v5, 16, &v4, 32, 0LL, 0, 0LL, 0, &v3, 0);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v3 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(PVOID *)(v5 + 16LL * v0),
          (__int128 *)(32LL * v0 + v4 + 16),
          *(_DWORD *)(v5 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v4 + 8));
        ++v0;
      }
      while ( v0 < v3 );
    }
    NsiFreeTable(v5, v4, 0LL, 0LL);
    return v2;
  }
  return result;
}
