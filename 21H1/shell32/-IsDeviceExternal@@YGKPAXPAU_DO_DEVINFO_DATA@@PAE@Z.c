/*
 * XREFs of ?IsDeviceExternal@@YGKPAXPAU_DO_DEVINFO_DATA@@PAE@Z @ 0x69CF37E7
 * Callers:
 *     _IsDiskExternal@8 @ 0x69CF3B6E (_IsDiskExternal@8.c)
 * Callees:
 *     <none>
 */

DWORD __userpurge IsDeviceExternal@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        _BYTE *a3,
        struct _DO_DEVINFO_DATA *a4,
        unsigned __int8 *a5)
{
  int v5; // ebx
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  char v9; // [esp+13h] [ebp-1h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( !DevObjGetDeviceProperty(a2, a1, &DEVPKEY_Device_InLocalMachineContainer, &v8, &v9, 1, &v7, 0) )
    return GetLastError();
  if ( v8 == 17 && v7 == 1 && v9 != -1 )
    *a3 = 1;
  return v5;
}
