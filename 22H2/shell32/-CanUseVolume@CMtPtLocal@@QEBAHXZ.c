/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC
 * Callers:
 *     PathIsSystemDrive @ 0x180007560 (PathIsSystemDrive.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F7D00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800F83B0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180108A20 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1801100A0 (-IsCDROM@CMtPtLocal@@UEAAHXZ.c)
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x1801108F0 (-SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x180110970 (-_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802BE5D0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802BF308 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802C0050 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1802C1478 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802C40C8 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     SHGetDriveMedia @ 0x1802D6830 (SHGetDriveMedia.c)
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x180371B40 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180371C70 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180371D74 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1803720AC (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x1803721D0 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x180372420 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180372500 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180372780 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180372920 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180372A50 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x180372C50 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x180372D20 (-GetShellDescriptionID@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x180372E50 (-GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x180372FC0 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x180373070 (-IsAudioCD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1803730A0 (-IsAutorunPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x180373300 (-IsDVD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x180373340 (-IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x180373440 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x180373530 (-IsFixedDisk@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x180373590 (-IsFloppy35@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x180373610 (-IsFloppy525@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x180373780 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x180373820 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x180373860 (-IsMediaRemovable@CMtPtLocal@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180373DF0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x180374000 (-StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z.c)
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x1803745D0 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x1803746D0 (-_GetDriveType@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x180374820 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180374910 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x180374B1C (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18045FA6C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180475860 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180476B18 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x180476D7C (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
