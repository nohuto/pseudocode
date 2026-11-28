/*
 * XREFs of OlmDropRateWorkerRoutine @ 0x1C00F9F70
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C0092F1C (InetQueryInterfacePropertyAf.c)
 */

void __fastcall OlmDropRateWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  unsigned int v2; // esi
  PVOID *v3; // r14
  PVOID *v4; // rdi
  int v5; // eax
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  unsigned int v13; // ecx
  _DWORD v14[10]; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  _InterlockedExchange(&OlmDropRateAge, 0);
  v2 = 0;
  ExAcquireFastMutex(&InterfaceListMutex);
  v3 = (PVOID *)InterfaceList;
  while ( v3 != &InterfaceList )
  {
    v4 = v3;
    v3 = (PVOID *)*v3;
    v5 = *((_DWORD *)v4 + 54);
    if ( (v5 & 0x40) == 0 )
      goto LABEL_7;
    if ( (v5 & 1) != 0 )
    {
      v6 = (__int64 *)(v4 + 4);
    }
    else
    {
      if ( (v5 & 2) == 0 )
      {
LABEL_7:
        v6 = 0LL;
        goto LABEL_8;
      }
      v6 = (__int64 *)(v4 + 7);
    }
LABEL_8:
    v16 = 0;
    v14[0] = 0;
    if ( v6 )
    {
      v7 = v6[1];
      v8 = *v6;
      v15 = 4;
      v9 = InetQueryInterfacePropertyAf(v8, v7, 0, 7, 131330, (__int64)v14, &v15);
      if ( v9 >= 0 )
      {
        v10 = v6[1];
        v11 = *v6;
        v15 = 4;
        v9 = InetQueryInterfacePropertyAf(v11, v10, 0, 7, 131333, (__int64)&v16, &v15);
      }
      if ( v9 == -1073741637 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4 + 3);
        *((_DWORD *)v4 + 54) &= ~0x40u;
        KeReleaseSpinLock((PKSPIN_LOCK)v4 + 3, v12);
      }
      else if ( v9 >= 0 )
      {
        v13 = v14[0] - *((_DWORD *)v4 + 61);
        if ( v13 > 0x3E8 && v2 < 0xFFFF * (v16 - *((_DWORD *)v4 + 60)) / v13 )
          v2 = 0xFFFF * (v16 - *((_DWORD *)v4 + 60)) / v13;
        *((_DWORD *)v4 + 61) = v14[0];
        *((_DWORD *)v4 + 60) = v16;
      }
    }
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  _InterlockedExchange(&OlmDropRate, v2);
  if ( OlmDropRateMaximum < v2 )
    OlmDropRateMaximum = v2;
}
