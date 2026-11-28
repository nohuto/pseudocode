/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UAGJW4SPLASHSCREEN_FLAGS@@PAPAUISplashScreen@@@Z @ 0x103D8420
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(int a1, int a2, int a3, int a4, int a5)
{
  if ( a4 && a4 != 32 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  return (*(int (__thiscall **)(int, int, int))(*(_DWORD *)(a3 - 36) + 40))(a3 - 36, a4, a5);
}
