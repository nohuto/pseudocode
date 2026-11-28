/*
 * XREFs of UdpActivateEndpoint @ 0x1C011BFA0
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C011C370 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0080CA0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpBindEndpoint @ 0x1C00889D0 (UdpBindEndpoint.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  _QWORD *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // r14
  unsigned int v14; // edi
  _BYTE v16[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v16, 0, sizeof(v16));
  v10 = *(_DWORD *)(a1 + 20) & 1;
  if ( v10 )
    v11 = v16;
  else
    v11 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
  v12 = 0;
  v13 = v10 ^ 1LL;
  if ( v11 )
  {
    v11[1] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v14 = 259;
    v11[4] = a5;
    v11[5] = a6;
    v11[2] = a2;
    v11[3] = a3;
    if ( (*(_DWORD *)(a1 + 20) & 1) == 0 )
    {
      if ( a4 )
      {
        v12 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v11, a4);
        if ( v12 == 259 )
          return v14;
      }
      else
      {
        v12 = -1073741811;
      }
    }
    UdpActivateEndpointBindRequestComplete((__int64)v11, v12, v13 - 1);
    return v14;
  }
  return (unsigned int)-1073741801;
}
