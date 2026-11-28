/*
 * XREFs of ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45
 * Callers:
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z @ 0x10379A60 (-_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82 (-_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50 (-_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall FlowUIBase::_SetFocusOnFirstItem(FlowUIBase *this, struct DirectUI::Element *a2)
{
  int v3; // edi

  if ( !*((_BYTE *)this + 200) )
  {
    v3 = (*(int (__thiscall **)(struct DirectUI::Element *, struct DirectUI::Element *, int, _DWORD, int))(*(_DWORD *)a2 + 76))(
           a2,
           a2,
           3,
           0,
           1);
    if ( v3 )
    {
      DirectUI::Element::SetActive(this, 0);
      (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 84))(v3);
      *((_BYTE *)this + 200) = 1;
    }
  }
  return *((_BYTE *)this + 200);
}
