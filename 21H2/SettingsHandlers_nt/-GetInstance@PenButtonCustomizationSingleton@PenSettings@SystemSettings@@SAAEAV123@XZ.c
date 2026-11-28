/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180156E58
 * Callers:
 *     ??_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801522F0 (--_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015248C (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180152574 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015268C (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180152750 (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180154860 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180154CA0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ??$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@@12@XZ @ 0x1801559BC (--$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _Init_thread_footer @ 0x18022ADE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18022AE50 (_Init_thread_header.c)
 */

void ***SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(void)
{
  if ( dword_1803533C8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803533C8);
    if ( dword_1803533C8 == -1 )
    {
      InitializeCriticalSectionEx(&stru_180342200, 0, 0);
      dword_180342228 = 0;
      InitializeCriticalSectionEx(&stru_180342230, 0, 0);
      qword_180342258 = 0LL;
      qword_180342268 = 0LL;
      qword_1803421F0 = (__int64)&qword_1803421E8;
      qword_1803421E8 = (__int64)&qword_1803421E8;
      off_1803421D0 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
      byte_180342260 = 0;
      dword_180342270 = -2147418113;
      atexit(SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803533C8);
    }
  }
  return &off_1803421D0;
}
