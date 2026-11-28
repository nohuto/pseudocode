/*
 * XREFs of HidpFdoGetDeviceProperty @ 0x1C0031890
 * Callers:
 *     AllocDeviceResources @ 0x1C00370CC (AllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F5C4 (WPP_RECORDER_SF_qL.c)
 *     memset @ 0x1C00145C0 (memset.c)
 */

__int64 __fastcall HidpFdoGetDeviceProperty(_QWORD *a1, int a2, _QWORD *a3, _DWORD *a4)
{
  _DEVICE_OBJECT *v7; // r12
  NTSTATUS DeviceProperty; // eax
  int v9; // edx
  unsigned __int32 v10; // edi
  unsigned int v11; // ebp
  PVOID PoolWithTag; // rax
  int v13; // edx
  void *v14; // rbx
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // eax
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = a2;
  v7 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  LODWORD(NumberOfBytes) = 0;
  DeviceProperty = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, 0, 0LL, (PULONG)&NumberOfBytes);
  v10 = DeviceProperty;
  if ( DeviceProperty == -1073741789 )
  {
    v11 = NumberOfBytes;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)NumberOfBytes, 0x43646948u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v11);
    if ( v14 )
    {
      v15 = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, NumberOfBytes, v14, (PULONG)&NumberOfBytes);
      v10 = v15;
      if ( v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_qd(a1[85], v16, 3, 36, (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids, *a1, v15);
        }
      }
      else
      {
        v17 = NumberOfBytes;
        *a3 = v14;
        v14 = 0LL;
        *a4 = v17;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qL(
        a1[85],
        v13,
        3,
        35,
        (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
        *a1,
        NumberOfBytes);
    }
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  else if ( DeviceProperty != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qd(
      a1[85],
      v9,
      3,
      34,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      *a1,
      DeviceProperty);
  }
  return v10;
}
