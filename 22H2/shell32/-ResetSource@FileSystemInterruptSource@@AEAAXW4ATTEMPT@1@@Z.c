/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x1802A1478
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180079C50 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800AF8E0 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x1802A17D0 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x1802A2610 (-v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 * Callees:
 *     ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x1800AF090 (-v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800AF8E0 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802A118C (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::ResetSource(FileSystemInterruptSource *a1, int a2)
{
  FileSystemInterruptSource::v_CloseHandle(a1);
  FileSystemInterruptSource::Suspend((__int64)a1 + 8, 4);
  *((_DWORD *)a1 + 18) = a2;
  if ( a2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(a1);
}
