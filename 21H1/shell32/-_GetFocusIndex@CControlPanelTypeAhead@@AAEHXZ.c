/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AAEHXZ @ 0x69C5AA3A
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AAEJPBG_N@Z @ 0x69C5A8E5 (-_FindAndSelectItem@CControlPanelTypeAhead@@AAEJPBG_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QBEHPBUAPPLETELEMENT@@HP6GH00J@ZJI@Z @ 0x69C5A89E (-Search@-$CDSA_Base@UAPPLETELEMENT@@@@QBEHPBUAPPLETELEMENT@@HP6GH00J@ZJI@Z.c)
 */

int __thiscall CControlPanelTypeAhead::_GetFocusIndex(DirectUI::Element **this)
{
  int v1; // edi
  DirectUI::Element *KeyWithinChild; // eax
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // ebx
  int v6; // ecx
  int v7; // eax
  int v9; // [esp-1Ch] [ebp-24h]
  int v10; // [esp-18h] [ebp-20h]
  int v11; // [esp-14h] [ebp-1Ch]

  v1 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(this[5]);
  if ( KeyWithinChild )
  {
    v3 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v3 )
    {
      v4 = StrToID(L"name");
      Descendent = DirectUI::Element::FindDescendent(v3, v4);
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 136))(Descendent) )
        {
          v7 = CDSA_Base<APPLETELEMENT>::Search(this, v9, v10, v11, (int)Descendent, v6);
          return v7 != -1 ? v7 : 0;
        }
      }
    }
  }
  return v1;
}
