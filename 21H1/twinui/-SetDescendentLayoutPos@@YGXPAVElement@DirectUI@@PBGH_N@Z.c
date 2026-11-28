/*
 * XREFs of ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AAEXXZ @ 0x10403696 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AAEXXZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10403BD9 (-_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82 (-_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z @ 0x1040451E (-_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50 (-_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z @ 0x10402C87 (-SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z.c)
 */

void __userpurge SetDescendentLayoutPos(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v9; // esi
  struct DirectUI::Element *v10; // [esp+0h] [ebp-4h]
  bool savedregs; // [esp+4h] [ebp+0h]

  v7 = StrToID(a1);
  Descendent = DirectUI::Element::FindDescendent(a2, v7);
  v9 = Descendent;
  if ( Descendent )
  {
    if ( a3 != (struct DirectUI::Element *)DirectUI::Element::GetLayoutPos(Descendent) )
    {
      DirectUI::Element::SetLayoutPos(v9, (int)a3);
      if ( (_BYTE)a4 )
      {
        if ( a3 != (struct DirectUI::Element *)-3 )
          SetVisibleWithFade(v10, savedregs);
      }
    }
  }
}
