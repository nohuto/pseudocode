/*
 * XREFs of ?OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B7930
 * Callers:
 *     ?OnInput@CAppListTileElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x102B51C0 (-OnInput@CAppListTileElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnInput@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102AFCD0 (-OnInput@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z @ 0x102B7BE9 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z.c)
 */

int __stdcall CAppListTileRearrangeBehavior::OnInput(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int result; // eax

  if ( *((_DWORD *)a3 + 3) != 1
    || *((_DWORD *)a3 + 4) != 3
    || (*((_BYTE *)a3 + 20) & 0xC) == 0
    || (*((_BYTE *)a3 + 20) & 0x30) == 0 )
  {
    goto LABEL_10;
  }
  if ( *((_WORD *)a3 + 12) == 38 )
  {
    CAppListTileRearrangeBehavior::_DoKeyboardRearrange(this, (struct DirectUI::Element *)0xC);
  }
  else
  {
    if ( *((_WORD *)a3 + 12) != 40 )
      goto LABEL_10;
    CAppListTileRearrangeBehavior::_DoKeyboardRearrange(this, (struct DirectUI::Element *)0xE);
  }
  *((_BYTE *)a3 + 4) = 1;
LABEL_10:
  result = 0;
  if ( !*((_BYTE *)a3 + 4) )
    return CRearrangeBehavior::OnInput(this, a2, a3);
  return result;
}
