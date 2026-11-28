/*
 * XREFs of ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0023854
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009814 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021654 (PmSendDeviceControl.c)
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0021EEC (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1C0022D58 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0026F08 (-PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmConstructDeviceLocation(struct _DEVICE_EXTENSION *a1, struct _IRP *a2)
{
  __int64 v4; // rax
  _DEVICE_OBJECT *v5; // rsi
  _QWORD *v6; // rbx
  int DevicePropertyString; // ebx
  int v8; // ecx
  unsigned int v10; // [rsp+40h] [rbp-29h] BYREF
  int Data; // [rsp+44h] [rbp-25h] BYREF
  ULONG Type; // [rsp+48h] [rbp-21h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-1Dh] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v15[16]; // [rsp+60h] [rbp-9h] BYREF

  RequiredSize = 0;
  memset(v15, 0, sizeof(v15));
  v4 = *((_QWORD *)a1 + 3);
  if ( v4 )
    v4 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
  v10 = 0;
  v5 = 0LL;
  v14 = 0LL;
  Type = 0;
  Data = 0;
  if ( v4 )
    v5 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v4 + 16) + 32LL);
  v6 = (_QWORD *)*((_QWORD *)a2 + 23);
  v15[0] = 65600;
  v6 -= 9;
  v15[3] = -1;
  v15[2] = -1;
  memset(v6, 0, 0x48uLL);
  *(_WORD *)v6 = 2331;
  v6[1] = v15;
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = -1073741637;
  if ( (int)IoSynchronousCallDriver(*((_QWORD *)a1 + 2), a2) >= 0 )
    *((_DWORD *)a1 + 103) = v15[3];
  if ( v5 )
  {
    if ( IoGetDevicePropertyData(v5, &DEVPKEY_Device_BusNumber, 0, 0, 4u, &Data, &RequiredSize, &Type) >= 0 )
      *((_DWORD *)a1 + 108) = Data;
    if ( IoGetDevicePropertyData(v5, &DEVPKEY_Device_Address, 0, 0, 4u, &v10, &RequiredSize, &Type) >= 0 )
    {
      *((_DWORD *)a1 + 109) = HIWORD(v10);
      *((_DWORD *)a1 + 110) = (unsigned __int16)v10;
    }
  }
  DevicePropertyString = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x41018u, 0LL, 0, &v14, 8u, 0);
  if ( DevicePropertyString < 0 )
  {
    DevicePropertyString = 0;
  }
  else
  {
    *((_DWORD *)a1 + 104) = BYTE4(v14);
    *((_DWORD *)a1 + 105) = BYTE5(v14);
    *((_DWORD *)a1 + 106) = BYTE6(v14);
    *((_DWORD *)a1 + 107) = HIBYTE(v14);
  }
  v8 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v8 > 0 )
  {
    if ( v8 <= 8 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    if ( v8 <= 9 )
      return (unsigned int)DevicePropertyString;
    if ( v8 <= 13 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    if ( v8 == 15 )
    {
      PmConstructDeviceLocationVhd(a1);
      return (unsigned int)DevicePropertyString;
    }
    if ( v8 != 17 )
    {
      if ( v8 != 19 )
        return (unsigned int)DevicePropertyString;
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    }
    if ( !v5 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    DevicePropertyString = PmGetDevicePropertyString(
                             v5,
                             (struct _DEVPROPKEY *)&DEVPKEY_PciDevice_Label_String,
                             (struct _UNICODE_STRING *)a1 + 28);
    if ( DevicePropertyString < 0 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
  }
  return (unsigned int)DevicePropertyString;
}
