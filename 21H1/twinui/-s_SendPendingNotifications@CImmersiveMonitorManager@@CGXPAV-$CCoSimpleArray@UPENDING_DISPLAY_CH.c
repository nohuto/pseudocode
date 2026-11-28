/*
 * XREFs of ?s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x100CB95F
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UAGJXZ @ 0x100CB9C0 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UAGJXZ.c)
 *     s_MakeAppropriateCallsToListener @ 0x1011BAA3 (s_MakeAppropriateCallsToListener.c)
 */

int *__thiscall CImmersiveMonitorManager::s_SendPendingNotifications(int *this)
{
  int *result; // eax
  int v2; // ebx
  int v3; // edi
  int v4; // eax
  int (__stdcall *v5)(CEdgeUiDeviceManager *__hidden); // esi
  CEdgeUiDeviceManager *v6; // [esp-Ch] [ebp-14h]

  result = this;
  v2 = this[1];
  if ( v2 )
  {
    v3 = 0;
    do
    {
      v4 = *result;
      if ( *(_DWORD *)(v3 + v4) )
      {
        s_MakeAppropriateCallsToListener(
          *(_DWORD *)(v3 + v4 + 24),
          *(_DWORD *)(v3 + v4 + 28),
          *(_DWORD *)(v3 + v4 + 32));
      }
      else if ( (*(_BYTE *)(v3 + v4 + 24) & 4) != 0 )
      {
        v6 = *(CEdgeUiDeviceManager **)(v3 + v4 + 4);
        v5 = *(int (__stdcall **)(CEdgeUiDeviceManager *__hidden))(*(_DWORD *)v6 + 12);
        if ( v5 != CEdgeUiDeviceManager::RefreshDeviceRegistrations )
          goto LABEL_12;
        CEdgeUiDeviceManager::RefreshDeviceRegistrations(v6);
      }
      else if ( (*(_BYTE *)(v3 + v4 + 24) & 8) != 0 )
      {
        v6 = *(CEdgeUiDeviceManager **)(v3 + v4 + 8);
        v5 = *(int (__stdcall **)(CEdgeUiDeviceManager *__hidden))(*(_DWORD *)v6 + 32);
LABEL_12:
        ((void (__thiscall *)(int (__stdcall *)(CEdgeUiDeviceManager *__hidden), CEdgeUiDeviceManager *))v5)(v5, v6);
      }
      result = this;
      v3 += 36;
      --v2;
    }
    while ( v2 );
  }
  return result;
}
