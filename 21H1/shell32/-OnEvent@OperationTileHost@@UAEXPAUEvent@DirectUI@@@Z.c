/*
 * XREFs of ?OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EF00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AAEXXZ @ 0x69B22682 (-_BroadcastThemeChange@OperationTileHost@@AAEXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x69CB2997 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __thiscall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  unsigned int v3; // eax
  enum DEVICE_SCALE_FACTOR v4; // ecx
  struct DirectUI::DUIXmlParser *v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *KeyFocusedElement; // eax
  DirectUI::Element *v8; // ecx
  DirectUI::Element *v9; // ecx
  DirectUI::Element *v10; // ecx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // eax
  CopyTileAnimationUtils *v13; // [esp+0h] [ebp-38h]
  bool v14; // [esp+4h] [ebp-34h]
  struct DirectUI::Element *v15; // [esp+8h] [ebp-30h]
  DirectUI::Element *v16; // [esp+Ch] [ebp-2Ch] BYREF
  int ID; // [esp+10h] [ebp-28h]
  struct DirectUI::DUIXmlParser *Descendent; // [esp+14h] [ebp-24h] BYREF
  _BYTE v19[4]; // [esp+18h] [ebp-20h] BYREF
  int v20; // [esp+1Ch] [ebp-1Ch]
  int v21; // [esp+2Ch] [ebp-Ch]
  char v22; // [esp+30h] [ebp-8h]

  v3 = *((_DWORD *)a2 + 3);
  if ( v3 )
  {
LABEL_6:
    if ( v3 > 1 )
      goto LABEL_23;
    Descendent = (struct DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_DWORD *)a2 + 1, &Descendent) )
      goto LABEL_23;
    v5 = 0;
    if ( *((_DWORD *)a2 + 5) != 11 && *((_DWORD *)a2 + 5) != 9 )
      goto LABEL_23;
    v6 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v16 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), (_WORD)ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || (_WORD)ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v10 = this[42];
      if ( v10 )
      {
        if ( DirectUI::Element::GetLayoutPos(v10) != -3 )
        {
          v5 = this[42];
          if ( v5 )
            goto LABEL_20;
        }
      }
      v20 = *(_DWORD *)DirectUI::Element::KeyboardNavigate(&v16);
      v21 = 3;
      v22 = 1;
      v11 = StrToID(L"eltTileArea");
      v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
      DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v19, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v8 = this[42];
      if ( v8 )
      {
        DirectUI::Element::RemoveListener(v8, (struct DirectUI::IElementListener *)(this + 41));
        this[42] = 0;
      }
      v9 = v16;
      this[42] = v16;
      if ( (int)DirectUI::Element::AddListener(v9, (struct DirectUI::IElementListener *)(this + 41)) < 0 )
        this[42] = 0;
      v5 = Descendent;
LABEL_19:
      if ( !v5 )
        goto LABEL_23;
LABEL_20:
      if ( *((_BYTE *)a2 + 24) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v13, v14, v15);
      goto LABEL_22;
    }
    *((_BYTE *)a2 + 8) = 1;
    goto LABEL_19;
  }
  Descendent = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
  if ( !operator==((_DWORD *)a2 + 1, &Descendent) )
  {
    v3 = *((_DWORD *)a2 + 3);
    goto LABEL_6;
  }
  if ( CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v4, &Descendent) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(Descendent, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_22:
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_23:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
