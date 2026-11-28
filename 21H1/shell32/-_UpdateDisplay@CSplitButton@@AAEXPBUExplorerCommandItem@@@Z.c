/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z @ 0x698C66D1
 * Callers:
 *     ?SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServiceProvider@@@Z @ 0x698C6678 (-SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServic.c)
 * Callees:
 *     ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D (-UpdateIcon@CSplitButton@@AAEXH@Z.c)
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSplitButton::_UpdateDisplay(CSplitButton *this, const struct ExplorerCommandItem *a2)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  BOOL v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-6Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-6Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-68h]
  DirectUI::Element *v14; // [esp+10h] [ebp-5Ch]
  unsigned __int16 v15[42]; // [esp+14h] [ebp-58h] BYREF

  DirectUI::Element::SetEnabled(this, (*((_BYTE *)a2 + 20) & 1) == 0);
  v3 = -1;
  if ( IsRightSideCommand(v11) || IsEqualGUID(v12, v13) )
    v3 = *((_DWORD *)a2 + 8);
  CSplitButton::UpdateIcon(this, v3);
  if ( (int)SHStringFromGUIDW(a2, v15, 39) >= 0 )
    DirectUI::Element::SetID(this, v15);
  if ( *((_DWORD *)a2 + 6) )
  {
    DirectUI::Element::SetAccName(this, *((const unsigned __int16 **)a2 + 6));
    if ( (*((_BYTE *)a2 + 16) & 4) == 0 )
    {
      v4 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)a2 + 6));
    }
  }
  v6 = 0;
  if ( *((_DWORD *)a2 + 7) )
  {
    v7 = StrToID(L"ActionButton");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    DirectUI::Element::SetAccDesc(v8, *((const unsigned __int16 **)a2 + 7));
    DirectUI::Element::SetAccDesc(this, *((const unsigned __int16 **)a2 + 7));
  }
  if ( !*((_DWORD *)this + 37) )
  {
    v9 = StrToID(L"MenuButtonGlyph");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    v14 = v10;
    if ( v10 )
    {
      if ( (*((_BYTE *)a2 + 16) & 0x81) != 0 )
        v6 = 1;
      *((_DWORD *)this + 38) = v6;
      DirectUI::Element::SetVisible(v10, v6);
      DirectUI::Element::SetLayoutPos(v14, *((_DWORD *)this + 38) != 0 ? 0 : -3);
    }
  }
}
