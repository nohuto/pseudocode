/*
 * XREFs of ?AudioSrvStatusChangedCallback@CAudioSrvMonitor@@SGXKPAX@Z @ 0x101249F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CAudioSrvMonitor::AudioSrvStatusChangedCallback(DWORD a1, _DWORD *a2)
{
  int v2; // ecx
  bool v3; // zf

  v2 = a1 == 8 ? 4 : 1;
  v3 = a2[2] == 0;
  a2[3] = v2;
  if ( v3 )
    (**(void (__thiscall ***)(_DWORD, int))a2[1])(a2[1], v2);
  else
    a2[2] = 0;
}
