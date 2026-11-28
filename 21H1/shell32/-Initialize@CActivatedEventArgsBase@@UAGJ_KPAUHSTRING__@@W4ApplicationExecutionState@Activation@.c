/*
 * XREFs of ?Initialize@CActivatedEventArgsBase@@UAGJ_KPAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE@Z @ 0x69CEFA70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CActivatedEventArgsBase::Initialize(
        void *this,
        int a2,
        int a3,
        int a4,
        void *a5,
        int a6,
        char a7,
        char a8)
{
  int v8; // esi
  int v9; // edx
  int (__thiscall *v10)(int, void *, int); // esi

  if ( *(_BYTE *)(a2 + 49) )
  {
    v8 = -2147418113;
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
    RoOriginateError(-2147418113, 0);
  }
  else
  {
    v9 = *(_DWORD *)(a2 - 8);
    *(_DWORD *)(a2 + 56) = a3;
    *(_DWORD *)(a2 + 60) = a4;
    v10 = *(int (__thiscall **)(int, void *, int))(v9 + 40);
    *(_DWORD *)(a2 + 32) = a6;
    *(_BYTE *)(a2 + 50) = a8;
    *(_BYTE *)(a2 + 48) = a7;
    v8 = v10(a2 - 8, a5, a2 + 28);
    if ( v8 >= 0 )
      *(_BYTE *)(a2 + 49) = 1;
  }
  return v8;
}
