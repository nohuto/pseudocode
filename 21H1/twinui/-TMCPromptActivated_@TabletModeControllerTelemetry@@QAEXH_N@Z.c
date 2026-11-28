/*
 * XREFs of ?TMCPromptActivated_@TabletModeControllerTelemetry@@QAEXH_N@Z @ 0x103B6CC5
 * Callers:
 *     ??$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODESTATE@@$$QA_N@Z @ 0x103B5C4C (--$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODE.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@@Z @ 0x102DCE9A (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 */

void __thiscall TabletModeControllerTelemetry::TMCPromptActivated_(
        TabletModeControllerTelemetry *this,
        int a2,
        bool a3)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  _DWORD v5[3]; // [esp+8h] [ebp-18h] BYREF
  int v6; // [esp+14h] [ebp-Ch] BYREF
  int v7; // [esp+18h] [ebp-8h] BYREF
  int var1; // [esp+1Fh] [ebp-1h] BYREF

  v3 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    LOBYTE(var1) = a3;
    v7 = a2;
    v6 = (int)v5;
    v5[0] = 0x2000000;
    v5[1] = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v4,
      (unsigned __int8 *)&byte_100718A3,
      0,
      0,
      &v6,
      (int)&v7,
      (int)&var1);
  }
}
