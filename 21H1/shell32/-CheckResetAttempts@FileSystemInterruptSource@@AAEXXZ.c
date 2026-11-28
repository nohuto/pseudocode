/*
 * XREFs of ?CheckResetAttempts@FileSystemInterruptSource@@AAEXXZ @ 0x69AB3175
 * Callers:
 *     _lambda_43bbf9457443fd0395e5af23cf335344_::operator() @ 0x69990A24 (_lambda_43bbf9457443fd0395e5af23cf335344_--operator().c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ??$OplockSuspension@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB28B2 (--$OplockSuspension@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ?OplockQuit@ChangeNotifyTelemetry@@SGXXZ @ 0x69AB3B47 (-OplockQuit@ChangeNotifyTelemetry@@SGXXZ.c)
 */

void __thiscall FileSystemInterruptSource::CheckResetAttempts(FileSystemInterruptSource *this)
{
  bool v2; // zf

  if ( !*((_DWORD *)this + 29) || *((_DWORD *)this + 29) == -1 )
  {
    if ( *((_DWORD *)this + 26) >= 3u )
    {
      ChangeNotifyTelemetry::OplockQuit();
      v2 = *((_DWORD *)this + 22) == 0;
      *((_DWORD *)this + 9) = 1;
      if ( !v2 )
      {
        UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 22));
        *((_DWORD *)this + 22) = 0;
      }
    }
    else
    {
      FileSystemInterruptSource::Suspend((unsigned int)this + 4, 5);
      ChangeNotifyTelemetry::OplockSuspension<unsigned long &>((int *)this + 24);
      ++*((_DWORD *)this + 26);
    }
  }
  else
  {
    *((_DWORD *)this + 26) = 0;
  }
}
