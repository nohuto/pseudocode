/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QAEJXZ @ 0x1035F199
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 * Callees:
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAV?$DynamicArray@UtagPOINT@@$0A@@2@PAK@Z @ 0x1035F949 (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAV-$.c)
 */

int __thiscall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  _DWORD *v1; // esi
  unsigned int v2; // ebx
  int v3; // edi
  _DWORD *v4; // ecx
  _DWORD *v6; // [esp+Ch] [ebp-Ch]
  unsigned int v7; // [esp+14h] [ebp-4h]

  if ( !*(_BYTE *)this )
    return -2147467259;
  v1 = (_DWORD *)((char *)this + 16);
  v2 = 0;
  v3 = 0;
  v7 = *((_DWORD *)this + 4) & 0xFFFFFFF;
  if ( v7 )
  {
    v6 = (_DWORD *)((char *)this + 28);
    v3 = DirectUI::DuiPVLTrigger::TriggerEntrance((char *)this + 16, (char *)this + 28, this);
    if ( v3 < 0 )
    {
      do
      {
        if ( ((unsigned int)&_ImageBase & *v1) != 0 )
          v4 = (_DWORD *)v1[1];
        else
          v4 = v1 + 1;
        DirectUI::Element::SetVisible((DirectUI::Element *)v4[v2++], 1);
      }
      while ( v2 < v7 );
    }
    *v1 &= 0xF0000000;
    *v6 &= 0xF0000000;
  }
  return v3;
}
