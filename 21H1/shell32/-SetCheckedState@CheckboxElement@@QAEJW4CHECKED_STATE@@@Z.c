/*
 * XREFs of ?SetCheckedState@CheckboxElement@@QAEJW4CHECKED_STATE@@@Z @ 0x69C2EA9A
 * Callers:
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32C55 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckboxElement::SetCheckedState(DirectUI::Element *this, int a2)
{
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0);
  v4 = Int;
  if ( !Int )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())CheckboxElement::CheckedStateProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
