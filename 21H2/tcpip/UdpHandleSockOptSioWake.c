/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C011C5C4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0028284 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C01BA7EC (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01BAD74 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(
        _DWORD *SpinLock,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // ebx
  int v9; // r8d
  unsigned int v10; // edx
  KSPIN_LOCK v11; // r8
  KSPIN_LOCK v12; // rdx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // eax
  int v16; // edx
  unsigned int v17; // edx

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *a2;
  v10 = SpinLock[5];
  if ( (HIWORD(v10) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
LABEL_21:
      v16 = 0;
      if ( *a2 == 1 )
        v16 = 0x10000;
      v17 = SpinLock[5] & 0xFFFEFFFF | v16;
      SpinLock[5] = v17;
      if ( v4 )
        SpinLock[5] = v17 ^ (v17 ^ (2 * v17)) & 0x20000;
      return (unsigned int)v8;
    }
    if ( !*((_QWORD *)SpinLock + 12) )
      return (unsigned int)-1073741255;
    if ( (v10 & 2) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
  }
  else
  {
    v8 = 0;
    v4 = (v10 & 0x20000) != 0;
    if ( (v10 & 0x20000) == 0 )
      goto LABEL_21;
  }
  KeReleaseInStackQueuedSpinLock(a4);
  v11 = *((_QWORD *)SpinLock + 13);
  v12 = *((_QWORD *)SpinLock + 4);
  v13 = *((unsigned __int16 *)SpinLock + 80);
  v14 = *(_QWORD *)(*((_QWORD *)SpinLock + 12) + 8LL);
  if ( *a2 == 1 )
    v15 = InetWakeAcquirePort(v13, v12, v11, v14, (__int64)UdpWakePortPool);
  else
    v15 = InetWakeReleasePort(v13, v12, v11, v14, (__int64)UdpWakePortPool);
  if ( v15 < 0 )
    v15 = -1073741637;
  v8 = v15;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, a4);
  while ( SpinLock[2] )
    ;
  if ( v8 >= 0 )
    goto LABEL_21;
  return (unsigned int)v8;
}
