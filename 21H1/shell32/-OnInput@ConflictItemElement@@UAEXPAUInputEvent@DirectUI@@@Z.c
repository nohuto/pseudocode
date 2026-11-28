/*
 * XREFs of ?OnInput@ConflictItemElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C61080
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ @ 0x69C6113D (-_InvokeDefaultVerb@ConflictItemElement@@AAE_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8 (-_ShowContextMenu@ConflictItemElement@@AAE_NXZ.c)
 */

void __thiscall ConflictItemElement::OnInput(ConflictItemElement *this, struct DirectUI::InputEvent *a2)
{
  int v3; // eax
  char v4; // al
  bool v5; // zf
  bool v6; // al
  bool v7; // zf

  v3 = *((_DWORD *)this + 33);
  if ( !v3 || *((_DWORD *)a2 + 2) )
    goto LABEL_20;
  if ( *(ConflictItemElement **)a2 != this || *((_DWORD *)a2 + 3) )
  {
    if ( *(_DWORD *)a2 != v3 || *((_DWORD *)a2 + 3) != 1 )
      goto LABEL_20;
    if ( !*((_DWORD *)a2 + 4) )
    {
      v5 = *((_WORD *)a2 + 12) == 13;
      goto LABEL_8;
    }
    if ( *((_DWORD *)a2 + 4) != 1 )
      goto LABEL_20;
    v7 = *((_WORD *)a2 + 12) == 93;
  }
  else
  {
    if ( *((_DWORD *)a2 + 4) != 2 )
      goto LABEL_20;
    v4 = *((_BYTE *)a2 + 32);
    if ( v4 == 1 )
    {
      v5 = *((_DWORD *)a2 + 10) == 2;
LABEL_8:
      if ( !v5 )
        goto LABEL_20;
      v6 = ConflictItemElement::_InvokeDefaultVerb(this);
      goto LABEL_19;
    }
    v7 = v4 == 2;
  }
  if ( !v7 )
    goto LABEL_20;
  v6 = ConflictItemElement::_ShowContextMenu(this);
LABEL_19:
  *((_BYTE *)a2 + 4) = v6;
LABEL_20:
  if ( *((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(this, a2);
}
