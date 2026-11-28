/*
 * XREFs of NtfsGetCriticalVolumeDeviceObject @ 0x1C0233D70
 * Callers:
 *     NtfsRegisterForKSR @ 0x1C0234720 (NtfsRegisterForKSR.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

PDEVICE_OBJECT __fastcall NtfsGetCriticalVolumeDeviceObject(PDRIVER_OBJECT DriverObject)
{
  PDEVICE_OBJECT *v2; // rbx
  PDEVICE_OBJECT v3; // r12
  NTSTATUS v4; // r14d
  ULONG v5; // edi
  __int64 i; // rsi
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  PDEVICE_OBJECT *PoolWithTag; // rax
  ULONG v10; // esi
  ULONG ActualNumberDeviceObjects; // [rsp+20h] [rbp-88h] BYREF
  ULONG v13; // [rsp+24h] [rbp-84h]
  PDEVICE_OBJECT *v14; // [rsp+28h] [rbp-80h]
  int v15; // [rsp+30h] [rbp-78h]
  NTSTATUS v16; // [rsp+34h] [rbp-74h]
  PDEVICE_OBJECT v17; // [rsp+38h] [rbp-70h]
  PDEVICE_OBJECT DeviceObjectList[8]; // [rsp+40h] [rbp-68h] BYREF

  memset(DeviceObjectList, 0, sizeof(DeviceObjectList));
  v2 = 0LL;
  v14 = 0LL;
  ActualNumberDeviceObjects = 0;
  v3 = 0LL;
  v4 = IoEnumerateDeviceObjectList(DriverObject, DeviceObjectList, 0x40u, &ActualNumberDeviceObjects);
  v16 = v4;
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -1073741789 )
  {
    v5 = ActualNumberDeviceObjects;
    if ( ActualNumberDeviceObjects > 8 )
      v5 = 8;
    v13 = v5;
    v2 = DeviceObjectList;
    v14 = DeviceObjectList;
    do
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v15 = i;
        if ( (unsigned int)i >= v5 )
          break;
        v7 = v2[i];
        if ( v7 )
        {
          if ( (*((_DWORD *)v7 + 85) & 0x801) == 1 )
          {
            v8 = *(_QWORD *)(*((_QWORD *)v7 + 73) + 16LL);
            if ( v8 )
            {
              if ( (*(_DWORD *)(v8 + 48) & 0x400000) != 0 )
              {
                v3 = v2[i];
                v17 = v3;
                break;
              }
            }
          }
          ObfDereferenceObject(v7);
        }
      }
      if ( v4 >= 0 )
        break;
      if ( v2 != DeviceObjectList )
      {
        ExFreePoolWithTag(v2, 0);
        v14 = 0LL;
      }
      PoolWithTag = (PDEVICE_OBJECT *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        8LL * ActualNumberDeviceObjects,
                                        0x3066744Eu);
      v2 = PoolWithTag;
      v14 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 8LL * ActualNumberDeviceObjects);
        v10 = ActualNumberDeviceObjects;
        v13 = ActualNumberDeviceObjects;
        v4 = IoEnumerateDeviceObjectList(DriverObject, v2, 8 * ActualNumberDeviceObjects, &ActualNumberDeviceObjects);
        v16 = v4;
        if ( (int)(v4 + 0x80000000) >= 0 && v4 != -1073741789 )
          break;
        if ( v10 > ActualNumberDeviceObjects )
          v10 = ActualNumberDeviceObjects;
        v5 = v10;
        v13 = v10;
      }
    }
    while ( v4 == -1073741789 );
  }
  if ( v2 && v2 != DeviceObjectList )
    ExFreePoolWithTag(v2, 0);
  return v3;
}
