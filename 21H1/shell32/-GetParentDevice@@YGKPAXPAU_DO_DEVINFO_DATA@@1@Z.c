/*
 * XREFs of ?GetParentDevice@@YGKPAXPAU_DO_DEVINFO_DATA@@1@Z @ 0x69CF35D2
 * Callers:
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 * Callees:
 *     ?GetDeviceProperty@@YGKPAXPAU_DO_DEVINFO_DATA@@ABU_DEVPROPKEY@@PAK3PAPAE@Z @ 0x69CF3536 (-GetDeviceProperty@@YGKPAXPAU_DO_DEVINFO_DATA@@ABU_DEVPROPKEY@@PAK3PAPAE@Z.c)
 */

DWORD __userpurge GetParentDevice@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        _DWORD *a3,
        struct _DO_DEVINFO_DATA *a4,
        struct _DO_DEVINFO_DATA *a5)
{
  DWORD DeviceProperty; // eax
  void *v7; // esi
  DWORD LastError; // edi
  unsigned int *v10; // [esp+0h] [ebp-18h]
  unsigned __int8 **v11; // [esp+4h] [ebp-14h]
  _BYTE v12[4]; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v13; // [esp+10h] [ebp-8h] BYREF
  void *Block; // [esp+14h] [ebp-4h] BYREF

  Block = 0;
  DeviceProperty = GetDeviceProperty(
                     a1,
                     (int)a2,
                     a2,
                     (struct _DO_DEVINFO_DATA *)v12,
                     (const struct _DEVPROPKEY *)&v13,
                     (unsigned int *)&Block,
                     v10,
                     v11);
  v7 = Block;
  LastError = DeviceProperty;
  if ( !DeviceProperty )
  {
    *((_WORD *)Block + (v13 >> 1) - 1) = 0;
    *a3 = 36;
    if ( !DevObjOpenDeviceInfo(a2, v7, 0, 0, a3) )
      LastError = GetLastError();
  }
  _free(v7);
  return LastError;
}
