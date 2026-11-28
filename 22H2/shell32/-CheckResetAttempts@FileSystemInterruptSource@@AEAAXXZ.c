/*
 * XREFs of ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FB60
 * Callers:
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180073000 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     wil::details::lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___::_lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___ @ 0x18029F2C8 (wil--details--lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___--_lambda_call__lambda_9b14.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800AF8E0 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??$OplockSuspension@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x18029F014 (--$OplockSuspension@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     ?OplockQuit@ChangeNotifyTelemetry@@SAXXZ @ 0x1802A0A14 (-OplockQuit@ChangeNotifyTelemetry@@SAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::CheckResetAttempts(FileSystemInterruptSource *this)
{
  if ( (unsigned __int64)(*((_QWORD *)this + 24) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *((_DWORD *)this + 44) >= 3u )
    {
      ChangeNotifyTelemetry::OplockQuit();
      *((_DWORD *)this + 18) = 1;
      FileSystemInterruptSource::ReleasePnPNotification(this);
    }
    else
    {
      FileSystemInterruptSource::Suspend((__int64)this + 8, 5);
      ChangeNotifyTelemetry::OplockSuspension<unsigned long &>((int *)this + 42);
      ++*((_DWORD *)this + 44);
    }
  }
  else
  {
    *((_DWORD *)this + 44) = 0;
  }
}
