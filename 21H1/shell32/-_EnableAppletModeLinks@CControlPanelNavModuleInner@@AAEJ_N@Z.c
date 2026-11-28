/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35741
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, bool a2)
{
  int v3; // edi
  DirectUI::Element *Descendent; // eax
  bool v5; // zf
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  DirectUI::Element *v10; // [esp+Ch] [ebp-4h]

  v3 = -2147467259;
  Descendent = (DirectUI::Element *)*((_DWORD *)this + 51);
  v5 = Descendent == 0;
  if ( !Descendent )
  {
    v6 = StrToID(L"AppletTaskLinks");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    *((_DWORD *)this + 51) = Descendent;
    v5 = Descendent == 0;
  }
  if ( !v5 )
  {
    if ( a2 || *((_DWORD *)this + 43) == 2 && *((_DWORD *)this + 42) == 1 )
    {
      v3 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 51), 255);
    }
    else
    {
      v3 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
  }
  if ( !*((_DWORD *)this + 52) || !*((_DWORD *)this + 53) )
  {
    v7 = StrToID(L"AppletSeeAlsoSection");
    v10 = DirectUI::Element::FindDescendent(this, v7);
    *((_DWORD *)this + 52) = v10;
    if ( v10 )
    {
      v8 = StrToID(L"AppletSeeAlsoLinks");
      *((_DWORD *)this + 53) = DirectUI::Element::FindDescendent(v10, v8);
    }
  }
  if ( v3 >= 0 && *((_DWORD *)this + 52) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 53))
      || *((_DWORD *)this + 43) == 2 && *((_DWORD *)this + 42) == 1 )
    {
      v3 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 52), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 52), 255);
    }
    else
    {
      return DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 52), -3);
    }
  }
  return v3;
}
