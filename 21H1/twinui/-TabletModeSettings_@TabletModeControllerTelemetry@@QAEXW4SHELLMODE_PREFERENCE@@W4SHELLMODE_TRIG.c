/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QAEXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x101066CF
 * Callers:
 *     ??$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SGXAAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@$$QA_N@Z @ 0x101065EB (--$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeContr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@45@Z @ 0x1009AE80 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@@-$_tl.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 */

char __stdcall TabletModeControllerTelemetry::TabletModeSettings_(int a1, int a2, char a3)
{
  bool BoolUSValueW; // bl
  struct WindowManagementLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  _DWORD v8[2]; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+18h] [ebp-Ch] BYREF
  int v11; // [esp+1Ch] [ebp-8h] BYREF
  char v12; // [esp+22h] [ebp-2h] BYREF
  bool v13; // [esp+23h] [ebp-1h] BYREF

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  v4 = WindowManagementLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v11 = a2;
      v12 = a3;
      v10 = a1;
      v9 = (int)v8;
      v8[0] = 2048;
      v8[1] = 0;
      v13 = BoolUSValueW;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                     v6,
                     (int)&word_1007129A,
                     v6,
                     v6,
                     &v9,
                     (int)&v10,
                     (int)&v12,
                     (int)&v11,
                     (int)&v13);
    }
  }
  return (char)v4;
}
