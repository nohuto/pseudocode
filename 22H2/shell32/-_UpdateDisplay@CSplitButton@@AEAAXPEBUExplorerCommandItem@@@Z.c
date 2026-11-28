/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800FC1CC
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800FC120 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800FD490 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800FDD28 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, const struct ExplorerCommandItem *a2)
{
  int v4; // r11d
  BOOL v5; // edi
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbp
  unsigned __int16 v15[40]; // [rsp+20h] [rbp-78h] BYREF

  DirectUI::Element::SetEnabled(this, (*((_BYTE *)a2 + 20) & 1) == 0);
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand((const struct _GUID *)a2) )
    goto LABEL_19;
  v6 = *(_QWORD *)a2 - UICID_DefaultVerb;
  if ( *(_QWORD *)a2 == (_QWORD)UICID_DefaultVerb )
    v6 = *((_QWORD *)a2 + 1) - *((_QWORD *)&UICID_DefaultVerb + 1);
  if ( !v6 )
LABEL_19:
    v4 = *((_DWORD *)a2 + 10);
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW(a2, v15, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v15);
  v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v7 )
  {
    DirectUI::Element::SetAccName(this, v7);
    if ( (*((_BYTE *)a2 + 16) & 4) == 0 )
    {
      v8 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)a2 + 3));
    }
  }
  if ( *((_QWORD *)a2 + 4) )
  {
    v10 = StrToID(L"ActionButton");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetAccDesc(v11, *((const unsigned __int16 **)a2 + 4));
    DirectUI::Element::SetAccDesc(this, *((const unsigned __int16 **)a2 + 4));
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v12 = StrToID(L"MenuButtonGlyph");
    v13 = DirectUI::Element::FindDescendent(this, v12);
    v14 = v13;
    if ( v13 )
    {
      if ( (*((_BYTE *)a2 + 16) & 1) != 0 || *((char *)a2 + 16) < 0 )
        v5 = 1;
      *((_DWORD *)this + 59) = v5;
      DirectUI::Element::SetVisible(v13, v5);
      DirectUI::Element::SetLayoutPos(v14, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
