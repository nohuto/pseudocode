/*
 * XREFs of ?OnInput@CPreviewBackground@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF3230
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 */

void __thiscall CPreviewBackground::OnInput(CPreviewBackground *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 2) == 2 && !*((_DWORD *)a2 + 3) && *((_DWORD *)a2 + 4) == 2 && *((_BYTE *)a2 + 32) == 2 )
    CPreviewBackground::_LaunchContextMenu(this, a2);
  DirectUI::Element::OnInput(this, a2);
}
