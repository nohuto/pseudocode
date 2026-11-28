/*
 * XREFs of ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802A118C
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180072C00 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FB60 (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x1802A1478 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802A17D0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ @ 0x1802A2600 (-v_ReleaseResources@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall FileSystemInterruptSource::ReleasePnPNotification(FileSystemInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 19) = 0LL;
  }
}
