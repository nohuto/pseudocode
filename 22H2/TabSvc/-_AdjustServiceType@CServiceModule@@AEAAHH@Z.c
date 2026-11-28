/*
 * XREFs of ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001C3E4
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180017F70 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001C938 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001CC2C (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::_AdjustServiceType(CServiceModule *this, int a2)
{
  unsigned int v4; // ebx
  CServiceModule *v5; // rcx
  unsigned int v6; // eax

  v4 = 1;
  v5 = (CServiceModule *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      55LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  if ( !*((_DWORD *)this + 21) || a2 != *((_DWORD *)this + 22) )
  {
    if ( a2 )
      v6 = CServiceModule::_SetServiceTypeAutoStart(v5);
    else
      v6 = CServiceModule::_SetServiceTypeTriggerStarted(v5);
    v4 = v6;
  }
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      56LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  return v4;
}
