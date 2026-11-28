/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z @ 0x1040451E
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z @ 0x1037973D (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 */

void __thiscall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, unsigned __int16 *a2, bool a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  int v6; // [esp+0h] [ebp-Ch]
  bool v7; // [esp+4h] [ebp-8h]
  void *v8; // [esp+8h] [ebp-4h] BYREF

  if ( *(_BYTE *)(*((_DWORD *)this + 105) + 12) && !*((_BYTE *)this + 281) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        21,
        (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (char)a2);
    }
    v4 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( !(_BYTE)a2 || a3 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      v8 = 0;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&v8, Descendent, Descendent, 0);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
    }
  }
  if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 113) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 113) + 24),
         *((_DWORD *)this + 113)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        22,
        (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (char)a2);
    }
    SetDescendentLayoutPos((int)L"eSecondScreenArea", this, (struct DirectUI::Element *)1, a2, v6, v7);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      23,
      (int)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (char)a2);
  }
  SetDescendentLayoutPos((int)L"eAddDevicePad", this, (struct DirectUI::Element *)1, a2, v6, v7);
}
