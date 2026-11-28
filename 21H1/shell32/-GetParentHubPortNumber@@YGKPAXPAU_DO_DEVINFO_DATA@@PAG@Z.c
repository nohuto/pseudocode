/*
 * XREFs of ?GetParentHubPortNumber@@YGKPAXPAU_DO_DEVINFO_DATA@@PAG@Z @ 0x69CF363B
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     <none>
 */

DWORD __userpurge GetParentHubPortNumber@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        _WORD *a3,
        struct _DO_DEVINFO_DATA *a4,
        unsigned __int16 *a5)
{
  int v5; // esi
  _BYTE v7[4]; // [esp+4h] [ebp-8h] BYREF
  __int16 v8; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  if ( !DevObjGetDeviceProperty(a2, a1, &DEVPKEY_Device_Address, v7, &v8, 4, 0, 0) )
    return GetLastError();
  *a3 = v8;
  return v5;
}
