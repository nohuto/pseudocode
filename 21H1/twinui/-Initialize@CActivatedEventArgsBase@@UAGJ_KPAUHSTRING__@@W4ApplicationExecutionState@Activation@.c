/*
 * XREFs of ?Initialize@CActivatedEventArgsBase@@UAGJ_KPAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE@Z @ 0x103D8B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __fastcall CActivatedEventArgsBase::Initialize(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        char a9)
{
  int v9; // esi
  int v10; // edx
  int (__thiscall *v11)(int, int, int); // esi

  if ( *(_BYTE *)(a3 + 49) )
  {
    v9 = -2147418113;
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
    RoOriginateError(-2147418113, 0);
  }
  else
  {
    v10 = *(_DWORD *)(a3 - 8);
    *(_DWORD *)(a3 + 56) = a4;
    *(_DWORD *)(a3 + 60) = a5;
    v11 = *(int (__thiscall **)(int, int, int))(v10 + 40);
    *(_DWORD *)(a3 + 32) = a7;
    *(_BYTE *)(a3 + 50) = a9;
    *(_BYTE *)(a3 + 48) = a8;
    v9 = v11(a3 - 8, a6, a3 + 28);
    if ( v9 >= 0 )
      *(_BYTE *)(a3 + 49) = 1;
  }
  return v9;
}
