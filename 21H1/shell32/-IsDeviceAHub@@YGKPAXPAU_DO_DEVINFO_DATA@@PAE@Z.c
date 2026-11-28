/*
 * XREFs of ?IsDeviceAHub@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z @ 0x69CF3780
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge IsDeviceAHub@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        char *a3,
        struct _DO_DEVINFO_DATA *a4,
        unsigned __int8 *a5)
{
  int v5; // ebx
  char v6; // al
  int v8[7]; // [esp+8h] [ebp-20h] BYREF

  v5 = 0;
  v8[0] = 28;
  if ( DevObjEnumDeviceInterfaces(a2, a1, &GUID_DEVINTERFACE_USB_HUB, 0, v8) )
  {
    v6 = 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 259 )
  {
    v6 = 0;
LABEL_6:
    *a3 = v6;
    return v5;
  }
  return GetLastError();
}
