/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEXXZ @ 0x10377ED0 (-DoInvoke@-$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEXXZ.c)
 * Callees:
 *     ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057 (-GuidRepA@@YGPADABU_GUID@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977 (-_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3 (-_OnEntryCountChanged@FlowUIBase@@IAEJXZ.c)
 *     _WPP_SF_s@20 @ 0x1037A0EC (_WPP_SF_s@20_ea_1037A0EC.c)
 *     ?UpdateStatus@ProgressTile@@QAEJHPBG@Z @ 0x1037B712 (-UpdateStatus@ProgressTile@@QAEJHPBG@Z.c)
 */

int __thiscall FlowUIBase::OnEntryStatusUpdated(FlowUIBase *this, struct _GUID *a2, int a3, unsigned __int16 *a4)
{
  char *v5; // eax
  struct DirectUI::Element *RunningShareTile; // eax
  ProgressTile *v7; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v5 = GuidRepA((unsigned __int16 *)a2);
    WPP_SF_s(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v5);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0);
  if ( RunningShareTile )
  {
    if ( a3 )
      ++*((_DWORD *)this + 61);
    v7 = (ProgressTile *)element_cast<ProgressTile>(RunningShareTile);
    ProgressTile::UpdateStatus(v7, a3, a4);
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0;
}
