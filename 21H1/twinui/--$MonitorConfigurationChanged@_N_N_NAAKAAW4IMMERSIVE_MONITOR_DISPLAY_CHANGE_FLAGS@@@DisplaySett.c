/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAAKAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QAEX$$QA_N00AAKAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10345B35
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10346040 (-DisplaySettingsChange@QuietHoursService@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@33ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x10345D08 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJP.c)
 */

char __thiscall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        _DWORD *this,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        int *a5,
        _DWORD *a6)
{
  struct QuietHoursServiceTraceProvider *v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  _BYTE v11[7]; // [esp+5h] [ebp-Bh] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v7 = QuietHoursServiceTraceProvider::Instance();
  v8 = (_QWORD *)*((_DWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x200000000000LL);
    if ( (_BYTE)v7 )
    {
      *(_DWORD *)&v11[3] = *a6;
      v12 = *a5;
      v11[0] = *a4;
      v11[1] = *a3;
      v11[2] = *a2;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v9,
                     (int)dword_1006BF90,
                     (LPCGUID)(this[6] + 8),
                     v9,
                     (int)&v11[2],
                     (int)&v11[1],
                     (int)v11,
                     (int)&v12,
                     (int)&v11[3]);
    }
  }
  return (char)v7;
}
