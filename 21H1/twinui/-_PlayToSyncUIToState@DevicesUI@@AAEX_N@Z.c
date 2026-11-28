/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10403BD9
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AAEXXZ @ 0x104046B8 (-_SetFocusOnBackButton@DevicesUI@@AAEXXZ.c)
 */

void __userpurge DevicesUI::_PlayToSyncUIToState(DevicesUI *this@<ecx>, double a2@<st0>, unsigned __int16 *a3)
{
  int v4; // eax
  DirectUI::Element *v5; // ecx
  struct DirectUI::Element *v6; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  v4 = *((_DWORD *)this + 105);
  if ( *(_BYTE *)(v4 + 12) && !*((_BYTE *)this + 280) && !*((_BYTE *)this + 281) )
  {
    v5 = (DirectUI::Element *)*((_DWORD *)this + 75);
    if ( (_BYTE)a3 )
    {
      FireContentTransition(*((DirectUI::Element **)this + 76), v5, a2, 0, v6, savedregs);
    }
    else
    {
      DirectUI::Element::SetVisible(v5, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 76), 1);
    }
    v4 = *((_DWORD *)this + 105);
    *((_BYTE *)this + 280) = 1;
  }
  if ( *(_BYTE *)(v4 + 1) )
    SetDescendentLayoutPos((int)L"eAddDevicePad", this, (struct DirectUI::Element *)1, a3, (int)v6, (bool)savedregs);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
