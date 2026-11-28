/*
 * XREFs of ??$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SA?AV0123@XZ @ 0x1801B6084
 * Callers:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801B2A54 (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801B4674 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801B5138 (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B17C8 (-StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Sys.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *__fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::Start<>(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *this)
{
  char *v1; // rbx
  _QWORD *v3; // rcx

  *((_QWORD *)this + 2) = this;
  v1 = (char *)this + 56;
  *((_QWORD *)this + 5) = (char *)this + 96;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  v3 = (_QWORD *)((char *)this + 136);
  v3[18] = 0LL;
  v3[19] = 0LL;
  *(_DWORD *)v1 = 0;
  v1[4] = 0;
  v1[64] = 0;
  *((_DWORD *)v1 + 10) = 0;
  *((_QWORD *)v1 + 6) = "RegisterWatcherActivity";
  *((_QWORD *)v1 + 7) = 0LL;
  *((_QWORD *)v1 + 9) = 1LL;
  memset_0(v3, 0, 0x90uLL);
  *((_QWORD *)v1 + 30) = 0LL;
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::StartActivity(this);
  return this;
}
