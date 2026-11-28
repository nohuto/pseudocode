/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x69C35729
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::KeyboardNavigateEvent *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  struct DirectUI::Element *v7; // edi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  DirectUI::Element *v12; // ecx
  struct IndividualConflictTileElement *ConflictTileElement; // eax
  bool v14; // zf
  struct DirectUI::Element *AncestorElement; // esi
  bool v16; // [esp-8h] [ebp-1Ch]
  char v17; // [esp-8h] [ebp-1Ch]
  struct DirectUI::Element *v18; // [esp+0h] [ebp-14h]
  struct DirectUI::IClassInfo *v19; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v20; // [esp+Ch] [ebp-8h] BYREF
  char v21; // [esp+13h] [ebp-1h]

  v20 = 0;
  v21 = 0;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 54), *(struct DirectUI::Element **)a2) )
  {
    v3 = *((_DWORD *)a2 + 5);
    if ( v3 <= 10 )
    {
      if ( v3 == 10 )
      {
        v16 = 0;
        goto LABEL_11;
      }
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 2;
        if ( !v5 )
        {
          IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
            this,
            0,
            *((_BYTE *)this + 264),
            &v20);
          goto LABEL_13;
        }
        v6 = v5 - 5;
        if ( v6 )
        {
          if ( v6 != 1 )
            return;
          if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 50)) )
          {
            v7 = (struct DirectUI::Element *)*((_DWORD *)this + 50);
            goto LABEL_39;
          }
LABEL_38:
          v7 = 0;
          goto LABEL_39;
        }
        v16 = 1;
LABEL_11:
        IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
          this,
          *((_DWORD *)this + 65),
          v16,
          &v20);
LABEL_13:
        v7 = v20;
        v21 = 1;
        goto LABEL_39;
      }
      v17 = *((_BYTE *)this + 264);
      v8 = *((_DWORD *)this + 60) - 1;
LABEL_15:
      IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v8, v17, &v20);
      goto LABEL_13;
    }
    v9 = v3 - 11;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
          return;
        v11 = *((_DWORD *)this + 65);
        v8 = *((_DWORD *)this + 60) - 1;
        if ( v11 < v8 )
          v8 = v11 + 1;
        v17 = *((_BYTE *)this + 264);
      }
      else
      {
        v17 = *((_BYTE *)this + 264);
        v8 = *((_DWORD *)this + 65) != 0 ? *((_DWORD *)this + 65) - 1 : 0;
      }
      goto LABEL_15;
    }
    if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 58)) )
      v7 = (struct DirectUI::Element *)*((_DWORD *)this + 58);
    else
      v7 = (struct DirectUI::Element *)*((_DWORD *)this + 57);
LABEL_39:
    if ( v7 )
    {
      v14 = *((_BYTE *)a2 + 24) == 0;
      *((_BYTE *)a2 + 8) = 1;
      if ( !v14 )
      {
        (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v7 + 84))(v7);
        if ( v21 )
        {
          AncestorElement = _FindAncestorElement(v18, v19);
          *((_BYTE *)AncestorElement + 185) = 1;
          DirectUI::Element::EnsureVisible(AncestorElement);
          *((_BYTE *)AncestorElement + 185) = 0;
        }
      }
    }
    return;
  }
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 50) && *((_DWORD *)a2 + 5) == 11
    || (v12 = (DirectUI::Element *)*((_DWORD *)this + 58), *(DirectUI::Element **)a2 == v12) && *((_DWORD *)a2 + 5) == 9
    || !DirectUI::Element::GetEnabled(v12) && *(_DWORD *)a2 == *((_DWORD *)this + 57) && *((_DWORD *)a2 + 5) == 9 )
  {
    if ( !*((_DWORD *)this + 60) )
      goto LABEL_38;
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, *((_DWORD *)this + 65));
    if ( *((_BYTE *)this + 264) )
      v7 = (struct DirectUI::Element *)*((_DWORD *)ConflictTileElement + 34);
    else
      v7 = (struct DirectUI::Element *)*((_DWORD *)ConflictTileElement + 35);
    goto LABEL_39;
  }
}
