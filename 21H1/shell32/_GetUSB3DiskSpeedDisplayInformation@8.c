/*
 * XREFs of _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEBA54 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsVolumeOnUSBDisk@@YGKGPAE@Z @ 0x69CF383F (-IsVolumeOnUSBDisk@@YGKGPAE@Z.c)
 *     _GetUSBDiskSpeedInformation@8 @ 0x69CF3988 (_GetUSBDiskSpeedInformation@8.c)
 *     _IsDiskExternal@8 @ 0x69CF3B6E (_IsDiskExternal@8.c)
 *     ?TranslateDriveLetterToDiskNumber@@YGKGPAK@Z @ 0x69CF3E57 (-TranslateDriveLetterToDiskNumber@@YGKGPAK@Z.c)
 *     _SystemHasXhciControllers@4 @ 0x69CF40EF (_SystemHasXhciControllers@4.c)
 */

int __fastcall GetUSB3DiskSpeedDisplayInformation(unsigned __int16 a1, _DWORD *a2)
{
  int USBDiskSpeedInformation; // esi
  unsigned __int16 v5; // [esp+0h] [ebp-1Ch]
  unsigned int *v6; // [esp+4h] [ebp-18h]
  _BYTE v7[4]; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+10h] [ebp-Ch]
  int v9; // [esp+14h] [ebp-8h]
  bool v10; // [esp+1Bh] [ebp-1h] BYREF

  USBDiskSpeedInformation = 0;
  *a2 = 0;
  if ( !IsVolumeOnUSBDisk(a1, &v10) && v10 )
  {
    USBDiskSpeedInformation = TranslateDriveLetterToDiskNumber(v5, v6);
    if ( !USBDiskSpeedInformation )
    {
      USBDiskSpeedInformation = IsDiskExternal(v9, &v10);
      if ( !USBDiskSpeedInformation && v10 )
      {
        USBDiskSpeedInformation = GetUSBDiskSpeedInformation(v9, v7);
        if ( !USBDiskSpeedInformation )
        {
          if ( v7[0] )
          {
            if ( v8 == 3 )
            {
              *a2 = 2;
            }
            else
            {
              USBDiskSpeedInformation = SystemHasXhciControllers(&v10);
              if ( !USBDiskSpeedInformation && v10 )
                *a2 = 1;
            }
          }
        }
      }
    }
  }
  return USBDiskSpeedInformation;
}
