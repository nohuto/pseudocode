/*
 * XREFs of ?BeginInputObservation@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@@Z @ 0x10232CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiManager::BeginInputObservation(int a1, int a2)
{
  int v2; // ecx
  int v3; // ecx

  v2 = -2147024809;
  if ( a2 == 3 )
  {
    v3 = 160;
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v3 + a1) + 40))(
             *(_DWORD *)(**(_DWORD **)(v3 + a1) + 40),
             *(_DWORD *)(v3 + a1),
             0);
  }
  if ( a2 == 4 )
  {
    v3 = 156;
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v3 + a1) + 40))(
             *(_DWORD *)(**(_DWORD **)(v3 + a1) + 40),
             *(_DWORD *)(v3 + a1),
             0);
  }
  return v2;
}
