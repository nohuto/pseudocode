/*
 * XREFs of ?DisplaySettingsChange@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101D6440
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33@Z @ 0x100D8ACC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUI.c)
 *     ?SetSyncTimer@CBamThrottleSettings@@AAEXXZ @ 0x101D6501 (-SetSyncTimer@CBamThrottleSettings@@AAEXXZ.c)
 */

int __stdcall CBamThrottleSettings::DisplaySettingsChange(int a1, int a2, char a3)
{
  int v3; // esi
  int v4; // ecx
  CBamThrottleSettings *v5; // ecx
  int v7; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  if ( (a3 & 0x20) == 0 )
    return 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, &v10);
  if ( v3 >= 0 )
  {
    v5 = (CBamThrottleSettings *)(a1 - 72);
    if ( v10 )
      CBamThrottleSettings::WindowsSyncAndReport(v5, 1, 0);
    else
      CBamThrottleSettings::SetSyncTimer(v5);
  }
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v8 = v10;
    v9 = v3;
    v7 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)&dword_10439B58,
      (unsigned __int8 *)dword_10050C44,
      v4,
      v4,
      (int)&v7,
      (int)&v8,
      (int)&v9);
  }
  return v3;
}
