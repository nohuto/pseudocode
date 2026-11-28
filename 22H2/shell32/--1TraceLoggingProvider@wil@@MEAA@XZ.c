/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800C4794
 * Callers:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800C4760 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x18010F740 (--_GShell32LoggingTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopWallpaperProvider@@UEAAPEAXI@Z @ 0x18012E1A0 (--_EDesktopWallpaperProvider@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18012E1E0 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EtwEventUnregister(v2);
  }
}
