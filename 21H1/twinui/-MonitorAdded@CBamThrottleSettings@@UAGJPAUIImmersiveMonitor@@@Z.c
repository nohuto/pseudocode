/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101D64D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

int __thiscall CBamThrottleSettings::MonitorAdded(void *ecx0, CBamThrottleSettings *this, struct IImmersiveMonitor *a3)
{
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = (int)ecx0;
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v4 = (int)a3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_10439B58,
      (int)dword_10050C88,
      0,
      (int)ecx0,
      (int)&v4);
  }
  return 0;
}
