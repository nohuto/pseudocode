/*
 * XREFs of ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180582FFC
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x18058330C (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDeviceAHub(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned int v4; // ebx
  unsigned __int8 v5; // al
  int v7[8]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 32;
  v4 = 0;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &GUID_DEVINTERFACE_USB_HUB, 0LL, v7) )
  {
    v5 = 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 259 )
  {
    v5 = 0;
LABEL_6:
    *a3 = v5;
    return v4;
  }
  return GetLastError();
}
