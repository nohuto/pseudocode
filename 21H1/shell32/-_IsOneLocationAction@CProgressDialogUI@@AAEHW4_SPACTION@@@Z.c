/*
 * XREFs of ?_IsOneLocationAction@CProgressDialogUI@@AAEHW4_SPACTION@@@Z @ 0x69BC2BC4
 * Callers:
 *     ?_ChangeFromToFields@CProgressDialogUI@@AAEXXZ @ 0x69BC1117 (-_ChangeFromToFields@CProgressDialogUI@@AAEXXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CProgressDialogUI::_IsOneLocationAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  return a2 == SPACTION_DELETING
      || a2 == SPACTION_APPLYINGATTRIBS
      || a2 == SPACTION_SEARCHING_FILES
      || a2 == SPACTION_RECYCLING
      || a2 == SPACTION_RENAMING;
}
