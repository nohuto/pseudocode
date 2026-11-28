/*
 * XREFs of ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QBEXI@Z @ 0x103BA135
 * Callers:
 *     ??$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA0BE (--$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 */

void __thiscall TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(
        TouchPadGestureTelemetryImpl *this,
        unsigned int a2)
{
  _QWORD *v2; // ecx
  int v3; // ecx
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = (int)this;
  v2 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x200000000000LL) )
  {
    v4 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v3,
      (int)&byte_10071A57,
      0,
      v3,
      (int)&v4);
  }
}
